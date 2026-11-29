#include "types.h"
#include "ptr.h"

/* sLtRender output merger (sLtRender_applyOutputMerger). */
/* PICA command header: reg | mask << 16 | (extra params) << 20 | consecutive << 31 */
#define PICA_HDR(reg, mask)              ((u32)(reg) | ((u32)(mask) << 16))
#define PICA_HDR_SEQ(reg, mask, n)       (PICA_HDR(reg, mask) | ((u32)((n) - 1) << 20) | 0x80000000u)

typedef struct LtBlendRegs {
    u32 colorOperation;   /* +0x20 -> 0x100 COLOR_OPERATION */
    u32 blendFunc;        /* +0x24 -> 0x101 BLEND_FUNC */
    u32 logicOp;          /* +0x28 -> 0x102 LOGIC_OP */
    u32 colorMask;        /* +0x2C -> 0x107 DEPTH_COLOR_MASK (colour bits) */
    u32 colorRead;        /* +0x30 -> 0x112 COLORBUFFER_READ */
    u32 colorWrite;       /* +0x34 -> 0x113 COLORBUFFER_WRITE */
} LtBlendRegs;
typedef struct LtBlendState {
    u8  _00[0x20];
    LtBlendRegs regs;     /* +0x20 */
} LtBlendState;

typedef struct LtDepthStencilRegs {
    u32 stencilTest;      /* +0x18 -> 0x105 STENCIL_TEST (ref inserted from the OM flags) */
    u32 stencilOp;        /* +0x1C -> 0x106 STENCIL_OP */
    u32 depthMask;        /* +0x20 -> 0x107 DEPTH_COLOR_MASK (depth bits) */
    u32 depthRead;        /* +0x24 -> 0x114 DEPTHBUFFER_READ */
    u32 depthWrite;       /* +0x28 -> 0x115 DEPTHBUFFER_WRITE */
    u32 gasDeltaZDepth;   /* +0x2C -> 0x126 (depth func bits 24-25), ORed with the rasterizer word */
} LtDepthStencilRegs;
typedef struct LtDepthStencilState {
    u8  _00[0x18];
    LtDepthStencilRegs regs; /* +0x18 */
} LtDepthStencilState;

/* One of two variants inside the rasterizer object: +0x34 normal, +0x54 when OM flags bit 8 */
typedef struct LtRasterVariant {
    u32 fragOpMode;       /* +0x00 COLOR_OPERATION bits 0-1: 0 normal, 1 gas, 3 shadow */
    u32 scissorMode;      /* +0x04 -> 0x065 SCISSORTEST_MODE */
    u32 fragOpShadow;     /* +0x08 -> 0x130 FRAGOP_SHADOW */
    u32 faceCulling;      /* +0x0C -> 0x040 FACECULLING_CONFIG */
    u32 depthMapScale;    /* +0x10 -> 0x04D DEPTHMAP_SCALE */
    u32 depthMapOffset;   /* +0x14 -> 0x04E DEPTHMAP_OFFSET */
    u32 depthMapEnable;   /* +0x18 -> 0x06D DEPTHMAP_ENABLE */
    u32 gasDeltaZDepth;   /* +0x1C -> 0x126, ORed with the depth-stencil word */
} LtRasterVariant;

typedef struct LtRasterizerState {
    u8  _00[0x10];
    u32 flags;            /* +0x10 bit 29: scissor rectangle on (else scissor = viewport) */
    u8  _14[0x34 - 0x14];
    LtRasterVariant variant[2]; /* +0x34, +0x54 */
} LtRasterizerState;

typedef struct LtOMFlags {
    u32 stencilRef : 8;   /* -> STENCIL_TEST bits 16-23 */
    u32 rasterVariant : 1;/* selects LtRasterizerState.variant[] */
    u32 _9 : 3;
    u32 alphaFunc : 8;    /* compare func index (data_00b3773c -> ALPHA_TEST bits 4-6) */
    u32 alphaRef : 8;     /* ALPHA_TEST bits 8-15 */
    u32 _28 : 1;
    u32 alphaTest : 1;    /* ALPHA_TEST bit 0 */
    u32 _30 : 2;
} LtOMFlags;

typedef struct LtOMBlock {
    u32 blendColor;       /* +0x00 -> 0x103 BLEND_COLOR */
    union { u32 word; LtOMFlags f; } flags; /* +0x04 */
    P(LtBlendState) blend;               /* +0x08 */
    P(LtDepthStencilState) depthStencil; /* +0x0C */
    P(LtRasterizerState) rasterizer;     /* +0x10 */
} LtOMBlock;

typedef struct LtRenderCtx {
    u8  _000[0xC04];
    P(u32) cmd;           /* +0xC04 PICA command buffer */
    u32 cmdPos;           /* +0xC08 write position in words */
    u8  _C0C[0xC38 - 0xC0C];
    P(LtOMBlock) curOM;   /* +0xC38 last applied output-merger block */
} LtRenderCtx;

static __inline u32 *ltCmdReserve(LtRenderCtx *ctx, s32 words) {
    u32 *c = ctx->cmd + ctx->cmdPos;
    ctx->cmdPos += words;
    return c;
}


/* GL compare func index -> PICA func (ALPHA_TEST bits 4-6) */
extern u32 data_00b3773c[];

void sLtRender_applyOutputMerger(void *self, LtRenderCtx *ctx, LtOMBlock *om) {
    LtBlendRegs *bs;
    LtDepthStencilRegs *ds;
    LtRasterVariant *rs;
    u32 *c;

    if (ctx->curOM == om)
        return;
    bs = &om->blend->regs;
    ds = &om->depthStencil->regs;
    rs = &om->rasterizer->variant[(om->flags.word & 0x100) >> 8];

    /* 0x100-0x107: colour operation, blend, logic op, blend colour, alpha test, stencil, masks */
    c = ltCmdReserve(ctx, 10);
    c[0] = bs->colorOperation | rs->fragOpMode;
    c[1] = PICA_HDR_SEQ(0x100, 0xF, 8);
    c[2] = bs->blendFunc;
    c[3] = bs->logicOp;
    c[4] = om->blendColor;
    c[5] = om->flags.f.alphaTest | (data_00b3773c[om->flags.f.alphaFunc] << 4) | (om->flags.f.alphaRef << 8);
    c[6] = ds->stencilTest | (om->flags.f.stencilRef << 16);
    c[7] = ds->stencilOp;
    c[8] = bs->colorMask | ds->depthMask;

    /* flush + invalidate the framebuffer cache, then 0x112-0x115 buffer access */
    c = ltCmdReserve(ctx, 10);
    c[0] = 1;
    c[1] = PICA_HDR(0x111, 0xF);
    c[2] = 1;
    c[3] = PICA_HDR(0x110, 0xF);
    if ((rs->fragOpMode & 3) == 0) {
        c[4] = bs->colorRead;
        c[5] = PICA_HDR_SEQ(0x112, 0xF, 4);
        c[6] = bs->colorWrite;
        c[7] = ds->depthRead;
        c[8] = ds->depthWrite;
    } else {
        /* gas/shadow pass: colour read+write, depth read only for gas */
        c[4] = 0xF;
        c[5] = PICA_HDR_SEQ(0x112, 0xF, 4);
        c[6] = 0xF;
        if ((rs->fragOpMode & 3) == 1)
            c[7] = 3;
        else
            c[7] = 0;
        c[8] = 0;
    }

    c = ltCmdReserve(ctx, 14);
    c[0] = rs->faceCulling;     c[1] = PICA_HDR(0x040, 0xF);
    c[2] = rs->scissorMode;  c[3] = PICA_HDR(0x065, 0xF);
    c[4] = rs->gasDeltaZDepth | ds->gasDeltaZDepth; c[5] = PICA_HDR(0x126, 0xF);
    c[6] = rs->fragOpShadow;    c[7] = PICA_HDR(0x130, 0xF);
    c[8] = rs->depthMapEnable;  c[9] = PICA_HDR(0x06D, 0xF);
    c[10] = rs->depthMapScale;  c[11] = PICA_HDR(0x04D, 0xF);
    c[12] = rs->depthMapOffset; c[13] = PICA_HDR(0x04E, 0xF);
    ctx->curOM = om;
}
