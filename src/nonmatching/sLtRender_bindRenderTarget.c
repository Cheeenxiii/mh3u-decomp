/*
 * render_records.h -- sLtRender command records, state blocks and interpreter context (draft).
 * MH3U USA. Offsets checked against
 * the interpreter (0x98E8CC) and its helpers. PICA register numbers per 3dbrew.
 */
#ifndef RENDER_RECORDS_H
#define RENDER_RECORDS_H
#include "types.h"
#include "ptr.h"

/* PICA command header: reg | mask << 16 | (extra params) << 20 | consecutive << 31 */
#define PICA_HDR(reg, mask)              ((u32)(reg) | ((u32)(mask) << 16))
#define PICA_HDR_SEQ(reg, mask, n)       (PICA_HDR(reg, mask) | ((u32)((n) - 1) << 20) | 0x80000000u)

/* ---- Output-merger objects (nDraw Blend/DepthStencil/Rasterizer, prebuilt register words) ---- */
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

/* Output-merger block: record +0x08 of draws (sLtRender_applyOutputMerger 0x9896D0) */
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

/* ---- Vertex input (record +0x10 of draws; applyVertexInput 0x9898DC) ---- */
typedef struct LtGpuBuffer {      /* nDraw VertexBuffer / IndexBuffer: only the GPU address is read */
    u8  _00[0x18];
    s32 gpuAddr;                  /* +0x18 (compared signed) */
} LtGpuBuffer;

typedef struct LtLoaderRegs {     /* prebuilt vertex loader words */
    u32 formatLow;                /* +0x28 -> 0x201 ATTRIBBUFFERS_FORMAT_LOW */
    u32 formatHigh;               /* +0x2C -> 0x202 (bits 28-31 = attribute count - 1 inserted) */
    u32 buf0Config1;              /* +0x30 -> 0x204 ATTRIBBUFFER0_CONFIG1 */
    u32 buf0Config2;              /* +0x34 -> 0x205 (stride inserted in bits 16-23) */
    u32 vshBoolUniforms;          /* +0x38 -> 0x2B0 byte 1 (b8-b15: which elements exist) */
} LtLoaderRegs;
typedef struct LtInputLayout {    /* nDraw InputLayout */
    u8  _00[0x28];
    LtLoaderRegs regs;            /* +0x28 */
} LtInputLayout;

typedef struct LtVertexInputBlock {
    P(LtGpuBuffer) vertexBuffer;  /* +0x00 */
    u8  stride;                   /* +0x04 bytes per vertex */
    u8  _05[3];
    u32 offset;                   /* +0x08 byte offset in the vertex buffer */
    u32 _0C;
    P(LtGpuBuffer) indexBuffer;   /* +0x10 or NULL */
    u32 _14;
    P(LtInputLayout) layout;      /* +0x18 */
} LtVertexInputBlock;

/* ---- Records ---- */
/* word 0 of every record: bits 24-27 type, 28-31 primitive mode (0 triangles, 1 strip, 2 fan, 3 GS prim) */
#define LT_REC_TYPE(w)   (((w) << 4) >> 28)
#define LT_REC_PRIM(w)   ((w) >> 28)
enum LtRecordType {
    LT_REC_DRAW = 0, LT_REC_DRAW_INDEXED = 1, LT_REC_CLEAR = 4, LT_REC_COPY_TO_TEXTURE = 5,
    LT_REC_CALL = 6, LT_REC_NOP = 8, LT_REC_DISPLAY_OUTPUT = 10, LT_REC_STEREO = 11,
    LT_REC_TRANSFER = 12, LT_REC_REPLAY = 13
    /* 2, 3 (instanced), 7 (query), 9: ids of other platforms, fatal here */
};

/* ---- Shader block (record +0x0C; applyShaderState 0x98ACC4) ---- */
/* uniform-map entry: bits 0-4 resource slot, 5-13 word offset in the resource, 14-20 register,
   21-27 rows (vec4 count), 28-31 kind (4 = matrix) */
#define LT_UM_SLOT(e)   ((e) & 0x1F)
#define LT_UM_OFF(e)    (((e) & 0x3FFF) >> 5)
#define LT_UM_REG(e)    (((e) & 0x1FFFFF) >> 14)
#define LT_UM_ROWS(e)   (((e) & 0xFFFFFFF) >> 21)
#define LT_UM_WORDS(e)  (((e) >> 19) & 0x1FC)
/* texture binding: bits 0-11 unit, 12-21 sampler slot, 22-31 texture slot;
   LUT binding: bits 0-11 LUT binding index, 22-31 texture slot */

typedef struct LtPassFlags {
    u32 _0 : 10;
    u32 gs : 1;           /* bit 10 geometry shader */
    u32 _11 : 1;
    u32 attrCount : 4;    /* bits 12-15 vertex attribute count */
    u32 _16 : 16;
} LtPassFlags;

typedef struct LtRuntimePass {
    union { u32 word; LtPassFlags f; } flags; /* +0x00 */
    u32 programId;        /* +0x04 low 21 bits, cached in geoState bits 0-20 */
    P(u32) programCmds;   /* +0x08 prebuilt program-load command list */
    u32 programCmdBytes;  /* +0x0C */
    u32 boolUniforms;     /* +0x10 bits 16-31 VS b0-b15 base, bits 0-15 GS */
    u32 _14;
    u16 gsMode;           /* +0x18 bits 0-2 -> ctx->flagsC6C */
    u16 _1A;
    P(u32) uniformMap;    /* +0x1C entries: VS float, VS int, VS bool, GS float, textures, LUTs */
    u32 _20;
    u32 vsCounts;         /* +0x24 bits 5-13 float entries, 14-22 int entries, 23-31 bool entries */
    u32 _28;
    u32 gsCounts;         /* +0x2C bits 5-13 GS float entries */
    u32 texCount;         /* +0x30 bits 24-31 texture bindings */
    u32 lutCount;         /* +0x34 bits 0-4 LUT bindings */
} LtRuntimePass;

typedef struct LtLightingBlock {      /* 6 words (pass +0x48) */
    u32 config0;          /* -> 0x1C3 LIGHTING_CONFIG0 (& ctx->config0Mask) */
    u32 config1;          /* -> 0x1C4 byte 2 */
    u32 lutAbs;           /* -> 0x1D0 */
    u32 lutSelect;        /* -> 0x1D1 */
    u32 lutScale;         /* -> 0x1D2 */
    u32 lutResources;     /* nibble per LUT id 0..6 = LUT binding index, 0xF none; 0x0FFFFFFF all none */
} LtLightingBlock;

typedef struct LtCombinerStage { u32 source, operand, combiner, color, scale; } LtCombinerStage;
typedef struct LtCombinerBlock {      /* 33 words (pass +0x4C / Material +0x70) */
    u32 texUnitConfig;    /* +0x00 base of 0x080 TEXUNIT_CONFIG */
    u32 updateBuffer;     /* +0x04 -> 0x0E0 byte 1 */
    u32 bufferColor;      /* +0x08 -> 0x0FD */
    LtCombinerStage stage[6]; /* +0x0C -> 0x0C0, 0x0C8, 0x0D0, 0x0D8, 0x0F0, 0x0F8 */
} LtCombinerBlock;

typedef struct LtTexRegs {             /* nDraw::Texture +0x4C: prebuilt unit registers */
    u32 dim;              /* +0x4C -> TEXUNITn_DIM */
    u32 param;            /* +0x50 | sampler -> TEXUNITn_PARAM; bit 20: shadow texture */
    u32 lod;              /* +0x54 | sampler -> TEXUNITn_LOD */
    u32 type;             /* +0x58 -> TEXUNITn_TYPE */
    u32 addr[6];          /* +0x5C -> ADDR1..6 (cube faces; addr[1] == 0: 2D) */
} LtTexRegs;

typedef struct LtTextureObj {
    u8  _00[0x48];
    P(f32) lutData;       /* +0x48 LUT (value, delta) floats when used as a lighting LUT */
    LtTexRegs regs;       /* +0x4C */
    P(void) procTex;      /* +0x74 procedural-texture block (unit 3) */
} LtTextureObj;

typedef struct LtSamplerRegs {         /* nDraw::SamplerState +0x58 */
    u32 borderColor;      /* +0x58 */
    u32 param;            /* +0x5C */
    u32 lod;              /* +0x60 */
    u32 shadow;           /* +0x64 -> 0x08B TEXUNIT0_SHADOW */
} LtSamplerRegs;

typedef struct LtSamplerObj {
    u8  _00[0x58];
    LtSamplerRegs regs;   /* +0x58 */
} LtSamplerObj;

typedef struct LtShaderBlock {
    u32 flags;                         /* +0x00 bit 0 dirty */
    P(void) fog;                       /* +0x04 -> sLtRender_applyFog (fog/gas) */
    P(void) lightEnv;                  /* +0x08 -> sLtRender_applyLightEnv */
    P(LtLightingBlock) lighting;       /* +0x0C */
    P(LtCombinerBlock) combiner;       /* +0x10 */
    P(void) materialColors;            /* +0x14 */
    P(LtRuntimePass) pass;             /* +0x18 */
    u32 resources[1];                  /* +0x1C one per pass resource slot (low 4 bits may tag a palette) */
} LtShaderBlock;

/* ---- Render-target block (record +0x04; bindRenderTarget 0x98BC90) ---- */
typedef struct LtColorView {          /* nDraw RenderTargetView */
    u8  _00[0x14];
    u32 topDown;                      /* +0x14 0: viewport y is flipped against the height */
    u8  _18[0x1C - 0x18];
    u32 flags;                        /* +0x1C bits 8-9 (>> 8 & 0x300): x doubled, bit 9: y doubled */
    u8  _20[0x38 - 0x20];
    struct LtColorRegs {
        u32 colorFormat;              /* +0x38 -> 0x117 COLORBUFFER_FORMAT */
        u32 colorLoc;                 /* +0x3C -> 0x11D COLORBUFFER_LOC */
        u32 dim;                      /* +0x40 -> 0x11E FRAMEBUFFER_DIM */
    } regs;
} LtColorView;

typedef struct LtDepthView {          /* nDraw DepthStencilView */
    u8  _00[0x34];
    struct LtDepthRegs {
        u32 renderBufDim;             /* +0x34 -> 0x06E RENDERBUF_DIM */
        u32 depthFormat;              /* +0x38 -> 0x116 DEPTHBUFFER_FORMAT */
        u32 depthLoc;                 /* +0x3C -> 0x11C DEPTHBUFFER_LOC */
    } regs;
} LtDepthView;

typedef struct LtRenderTarget {
    P(LtColorView) color;             /* +0x00 */
    P(LtDepthView) depth;             /* +0x04 */
    u32 _08;
    s32 vpX0, vpY0, vpX1, vpY1;       /* +0x0C viewport rectangle (edges; rounded to 4 when applied) */
    u8  _1C[0x2C - 0x1C];
    s32 scX0, scY0, scX1, scY1;       /* +0x2C scissor rectangle */
    u8  _3C[0x4C - 0x3C];
    struct { u32 width : 16; u32 height : 16; } size; /* +0x4C buffer size */
} LtRenderTarget;

typedef struct LtTargetPair {         /* {RT, OM} pair used by clear and copy records */
    u32 _00;
    P(LtRenderTarget) rt;      /* +0x04 */
    P(LtOMBlock) om;                  /* +0x08 */
} LtTargetPair;

typedef struct LtDrawRecord {         /* types 0, 1 and the head of 13 */
    u32 hdr;
    P(LtRenderTarget) rt;      /* +0x04 */
    P(LtOMBlock) om;                  /* +0x08 */
    P(LtShaderBlock) shader;   /* +0x0C */
    P(LtVertexInputBlock) vertexInput;/* +0x10 */
    u32 count;                        /* +0x14 vertices or indices */
    u32 first;                        /* +0x18 first vertex (type 0) / first index in u16 units (type 1) */
    s32 baseVertex;                   /* +0x1C type 1 */
} LtDrawRecord;

typedef struct LtReplayRecord {       /* type 13: prerecorded PICA words (nDraw::CommandCache) */
    u32 hdr;
    P(LtRenderTarget) rt;      /* +0x04 */
    P(LtOMBlock) om;                  /* +0x08 */
    P(LtShaderBlock) shader;   /* +0x0C */
    P(LtVertexInputBlock) vertexInput;/* +0x10 */
    u32 endState[3];                  /* +0x14..+0x1C state after the words (read by 0x98C73C) */
    s32 baseVertex;                   /* +0x20 */
    u32 endState2[2];                 /* +0x24, +0x28 */
    P(u32) words;                     /* +0x2C */
    u32 wordCount;                    /* +0x30 */
} LtReplayRecord;

typedef struct LtClearRecord {        /* type 4 */
    u32 hdr;
    u32 mask;                         /* +0x04 bits 0-3 colour, 4 depth, 5 stencil */
    f32 depth;                        /* +0x08 */
    s32 stencil;                      /* +0x0C */
    f32 color[4];                     /* +0x10 */
    P(LtTargetPair) target;           /* +0x20 */
} LtClearRecord;

typedef struct LtTexture {            /* nDraw::Texture, fields read by type 5 */
    u8  _00[0x24];
    u32 flags;                        /* +0x24 0x30000: x doubled, 0x20000: y doubled */
    u32 _28;
    u32 glName;                       /* +0x2C */
} LtTexture;

typedef struct LtCopyRecord {         /* type 5: render target -> texture */
    u32 hdr;
    P(LtTexture) texture;             /* +0x04 */
    s32 level;                        /* +0x08 */
    u32 _0C;
    s32 x0, y0, x1, y1;               /* +0x10 source rectangle (y measured from the top) */
    s32 dstX, dstY;                   /* +0x20 */
    P(LtTargetPair) target;           /* +0x28 */
} LtCopyRecord;

typedef struct LtListEntry { u32 sortKey; P(u32) record; } LtListEntry;

typedef struct LtCallRecord {         /* type 6 */
    u32 hdr;
    u32 key;                          /* +0x04 */
    P(LtListEntry) list;              /* +0x08 */
    u32 count;                        /* +0x0C */
} LtCallRecord;

typedef struct LtDisplayBuffer {      /* LCD framebuffer description */
    u32 _00;
    u32 addr;                         /* +0x04 */
    u32 _08[2];
    u32 width, height;                /* +0x10, +0x14 */
    u32 _18;
    u32 format;                       /* +0x1C */
} LtDisplayBuffer;

typedef struct LtColorSurface {
    u8  _00[0x18];
    u32 size;                         /* +0x18 width bits 0-15, height bits 16-30 */
    u32 flags;                        /* +0x1C bit 16 / 17: transfer scaling (mode 0x501 / 0x502) */
    u32 format;                       /* +0x20 */
} LtColorSurface;

typedef struct LtDisplayRecord {      /* type 10 */
    u32 hdr;
    P(LtDisplayBuffer) display;       /* +0x04 */
    P(LtColorSurface) surface;        /* +0x08 */
    u32 offsetArg0, offsetArg1;       /* +0x0C, +0x10 (calcBufferOffset) */
    u8  flip;                         /* +0x14 */
} LtDisplayRecord;

typedef struct LtStereoRecord {       /* type 11 */
    u32 hdr;
    u32 sub;                          /* +0x04 0 left eye begin, 1 right eye begin, 2 end, 3 mono matrix */
    P(f32) matrix;                    /* +0x08 sub 3 */
    u32 _0C;
    f32 left[16];                     /* +0x10 */
    f32 right[16];                    /* +0x50 */
} LtStereoRecord;

typedef struct LtGLObject { u8 _00[0x18]; u32 glName; u8 _1C[0x34 - 0x1C]; P(u32) sub; } LtGLObject;

typedef struct LtTransferRecord {     /* type 12 */
    u32 hdr;
    P(LtGLObject) src;                /* +0x04 */
    P(LtGLObject) dst;                /* +0x08 */
    u32 arg0, arg1;                   /* +0x0C, +0x10 */
} LtTransferRecord;

/* layout checks */
typedef char lt_chk_draw[sizeof(LtDrawRecord) == 0x20 ? 1 : -1];
typedef char lt_chk_replay[sizeof(LtReplayRecord) == 0x34 ? 1 : -1];
typedef char lt_chk_copy[sizeof(LtCopyRecord) == 0x2C ? 1 : -1];

typedef struct LtGeoBits {
    u32 programId : 21;   /* bits 0-20 runtime pass program id (0x1FFFFF = none) */
    u32 scissorOn : 1;    /* bit 21 scissor flag given with curRT */
    u32 _22 : 1;
    u32 primMode : 4;     /* bits 23-26 primitive mode of the last draw (0xF = unknown) */
    u32 gsOn : 1;         /* bit 27 geometry stage on */
    u32 attrCount : 4;    /* bits 28-31 vertex attribute count of the program */
} LtGeoBits;

/* ---- Interpreter context (sLtRender + 0x6E58, 0xD48 bytes; snapshot copy at +0x7BA0) ---- */
typedef struct LtListFrame { u32 key; P(LtListEntry) cur; P(LtListEntry) end; } LtListFrame;

typedef struct LtRenderCtx {
    LtListFrame stack[256];   /* +0x000 */
    s32 listDepth;        /* +0xC00 list stack depth */
    P(u32) cmd;           /* +0xC04 PICA command buffer */
    u32 cmdPos;           /* +0xC08 write position in words */
    u32 cmdFlushed;       /* +0xC0C words already handed to nngx */
    u32 cmdCapacity;      /* +0xC10 words */
    P(f32) curProjection; /* +0xC14 matrix in c0-c3 */
    P(f32) leftProjection;  /* +0xC18 */
    P(f32) rightProjection; /* +0xC1C */
    u32 savedList[4];     /* +0xC20 left-eye command list (0xAC1F4C) */
    u32 _C30;
    P(LtRenderTarget) curRT; /* +0xC34 */
    P(LtOMBlock) curOM;   /* +0xC38 last applied output-merger block */
    P(LtShaderBlock) curShader; /* +0xC3C */
    P(LtVertexInputBlock) curVertexInput; /* +0xC40 */
    s32 vpX0, vpY0, vpX1, vpY1; /* +0xC44 viewport applied */
    s32 scX0, scY0, scX1, scY1; /* +0xC54 scissor applied */
    s32 curBaseVertex;    /* +0xC64 base vertex applied with curVertexInput */
    union { u32 word; LtGeoBits f; } geo; /* +0xC68 program/primitive/GS cache */
    u32 flagsC6C;         /* +0xC6C bits 0-2 cleared with the geometry stage */
    u32 indexOffset;      /* +0xC70 index buffer address - attribute base */
    u32 vertexOffset;     /* +0xC74 vertex buffer address - attribute base + block offset */
    u32 attribBase;       /* +0xC78 physical attribute base >> 4 */
    u32 config0Mask;      /* +0xC7C LIGHTING_CONFIG0 mask, default ~0xB0000 */
    u32 texUnitConfig;    /* +0xC80 last TEXUNIT_CONFIG (0x080) value, ~0 = unknown */
    u32 _C84, _C88;       /* +0xC84 (fog / light environment side, zeroed at reset) */
    P(struct LtLightingBlock) curLighting; /* +0xC8C 0 forces re-upload (LUTs, shadow mask) */
    P(struct LtCombinerBlock) curCombiner; /* +0xC90 */
    u32 _C94;
    P(u32) prevResources; /* +0xC98 resource table of the last shader block (uniform skip) */
    P(LtColorView) curColor; /* +0xC9C */
    P(LtDepthView) curDepth; /* +0xCA0 */
    P(struct LtTextureObj) texCache[4];     /* +0xCA4 per texture unit */
    P(struct LtSamplerObj) samplerCache[4]; /* +0xCB4 */
    P(struct LtTextureObj) lutCache[9];     /* +0xCC4 per pass LUT binding */
    u32 cacheCE8[24];     /* +0xCE8 (0x60 bytes) */
} LtRenderCtx;

static __inline u32 *ltCmdReserve(LtRenderCtx *ctx, s32 words) {
    u32 *c = ctx->cmd + ctx->cmdPos;
    ctx->cmdPos += words;
    return c;
}


/* sLtRender (0x89D0 bytes): only what the interpreter touches */
typedef struct LtRender {
    u8  _0000[0x6E58];
    LtRenderCtx ctx;      /* +0x6E58 */
    LtRenderCtx saved;    /* +0x7BA0 snapshot taken at the right-eye split */
    u8  abort;            /* +0x88E8 stop interpreting (left for the next call) */
    u8  ctxBegun;         /* +0x88E9 ctx initialised by 0x98C47C for this frame */
    u8  _88EA[0x8924 - 0x88EA];
    u32 clearMask;        /* +0x8924 ANDed with clear records' mask */
} LtRender;
typedef char lt_chk_ctx[sizeof(LtRenderCtx) == 0xD48 ? 1 : -1];
#endif

/* f32 bits -> PICA float24 (1.7.16, exponent bias 63) */
static __inline u32 ltToF24(u32 b) {
    s32 e = 0;
    if (b & 0x7FFFFFFF)
        e = ((b << 1) >> 24) - 64;
    if (e < 0)
        return (b >> 31) << 23;
    return ((b << 9) >> 16) | (e << 16) | ((b >> 31) << 23);
}

/* f32 bits -> PICA float31 (1.7.23), written shifted left by one */
static __inline u32 ltToF31(u32 b) {
    s32 e;
    if ((b & 0x7FFFFFFF) == 0) {
        e = 0;
    } else {
        e = ((b << 1) >> 24) - 64;
        if (e < 0)
            return (b >> 31) << 30;
    }
    return ((b << 9) >> 9) | (e << 23) | ((b >> 31) << 30);
}

/* x | y << 16 with negative coordinates clamped to 0 */
static __inline u32 ltPackXY(s32 x, s32 y) {
    if (x < 0)
        x = 0;
    if (y < 0)
        y = 0;
    return x | (y << 16);
}

#define F2U(f) (*(u32 *)&(f))

void sLtRender_bindRenderTarget(void *self, LtRenderCtx *ctx, LtRenderTarget *rt, u32 scissorOn) {
    s32 vx0, vy0, vx1, vy1;     /* viewport */
    s32 sx0, sy0, sx1, sy1;     /* scissor */
    s32 height;
    u32 *c;

    if (ctx->curRT == rt) {
        if (scissorOn == (ctx->geo.word & 0x200000) >> 21)
            return;
    }

    sx0 = rt->scX0;
    sy0 = rt->scY0;
    vx1 = rt->vpX1;
    vy1 = rt->vpY1;
    vx0 = rt->vpX0;
    vy0 = rt->vpY0;
    sx1 = rt->scX1;
    sy1 = rt->scY1;
    if (vx0 <= 0)
        vx0 = 0;
    if (vy0 <= 0)
        vy0 = 0;
    height = rt->size.height;
    /* the viewport is 4-pixel aligned and clamped to the buffer */
    vx1 = (vx1 + 3) & ~3;
    vy1 = (vy1 + 3) & ~3;
    vx0 &= ~3;
    if (vx1 > (s32)rt->size.width)
        vx1 = rt->size.width;
    if (vy1 > (s32)rt->size.height)
        vy1 = rt->size.height;
    vy0 &= ~3;
    if (rt->color != NULL) {
        u32 dbl = rt->color->flags >> 8;
        if (dbl & 0x300) {          /* buffer twice as wide as the logical target */
            vx1 <<= 1;
            vx0 <<= 1;
            sx1 <<= 1;
            sx0 <<= 1;
        }
        if (dbl & 0x200) {          /* and twice as high */
            vy0 <<= 1;
            vy1 <<= 1;
            sy0 <<= 1;
            sy1 <<= 1;
            height <<= 1;
        }
    }
    if (scissorOn == 0) {
        sx0 = vx0;
        sy0 = vy0;
        sx1 = vx1;
        sy1 = vy1;
    }
    ctx->geo.word = (ctx->geo.word & ~0x200000) | (scissorOn << 21);

    /* colour / depth buffers: flush + invalidate, then the buffer registers */
    if (ctx->curColor != rt->color || ctx->curDepth != rt->depth) {
        ctx->curColor = rt->color;
        ctx->curDepth = rt->depth;
        c = ltCmdReserve(ctx, 4);
        c[0] = 1;  c[1] = PICA_HDR(0x111, 0xF);   /* FRAMEBUFFER_FLUSH */
        c[2] = 1;  c[3] = PICA_HDR(0x110, 0xF);   /* FRAMEBUFFER_INVALIDATE */
        if (ctx->curColor != NULL) {
            struct LtColorRegs *r;
            c = ltCmdReserve(ctx, 6);
            r = &ctx->curColor->regs;
            c[0] = r->colorFormat;  c[1] = PICA_HDR(0x117, 0xF);
            c[2] = r->colorLoc;     c[3] = PICA_HDR(0x11D, 0xF);
            c[4] = r->dim;          c[5] = PICA_HDR(0x11E, 0xF);
        }
        if (ctx->curDepth != NULL) {
            struct LtDepthRegs *r;
            c = ltCmdReserve(ctx, 6);
            r = &ctx->curDepth->regs;
            c[0] = r->renderBufDim; c[1] = PICA_HDR(0x06E, 0xF);
            c[2] = r->depthFormat;  c[3] = PICA_HDR(0x116, 0xF);
            c[4] = r->depthLoc;     c[5] = PICA_HDR(0x11C, 0xF);
        }
    }

    /* viewport 0x041-0x044 (half sizes as f24, 2/size as f31) and 0x068 VIEWPORT_XY */
    if (vx1 != ctx->vpX1 || vy0 != ctx->vpY0 || vx0 != ctx->vpX0 || vy1 != ctx->vpY1) {
        s32 y, hi;
        f32 h, w, fhalfW, fhalfH;
        u32 halfW, halfH, invW, invH;
        ctx->vpY1 = vy1;
        ctx->vpX1 = vx1;
        ctx->vpX0 = vx0;
        ctx->vpY0 = vy0;
        if (ctx->curColor->topDown != 0) {
            y = vy0;
            hi = vy1 - y;
        } else {
            hi = vy1 - vy0;
            y = height - vy1;
        }
        h = (f32)hi;
        fhalfW = (f32)((vx1 - vx0) / 2);
        fhalfH = (f32)(hi / 2);
        w = (f32)(vx1 - vx0);
        w = 2.0f / w;
        h = 2.0f / h;
        halfW = ltToF24(F2U(fhalfW));
        halfH = ltToF24(F2U(fhalfH));
        invW = ltToF31(F2U(w));
        invH = ltToF31(F2U(h));
        c = ltCmdReserve(ctx, 8);
        c[0] = halfW;
        c[6] = vx0 | (y << 16);
        c[1] = PICA_HDR_SEQ(0x041, 0xF, 4);
        c[7] = PICA_HDR(0x068, 0xF);
        c[2] = invW << 1;
        c[3] = halfH;
        c[4] = invH << 1;
        c[5] = 0;
    }

    /* scissor 0x066 SCISSORTEST_POS / 0x067 SCISSORTEST_DIM (inclusive corner) */
    if (sx1 != ctx->scX1 || sy0 != ctx->scY0 || sx0 != ctx->scX0 || sy1 != ctx->scY1) {
        s32 x1, y1, w, h;
        ctx->scX1 = sx1;
        ctx->scX0 = sx0;
        ctx->scY0 = sy0;
        ctx->scY1 = sy1;
        w = sx1 - sx0;
        h = sy1 - sy0;
        x1 = sx0 + w - 1;
        y1 = sy0 + h - 1;
        if (x1 >= (s32)rt->size.width)
            x1 = rt->size.width - 1;
        if (y1 >= (s32)rt->size.height)
            y1 = rt->size.height - 1;
        if (x1 < 0)
            x1 = 0;
        if (y1 < 0)
            y1 = 0;
        c = ltCmdReserve(ctx, 4);
        c[0] = ltPackXY(sx0, sy0);   c[1] = PICA_HDR(0x066, 0xF);
        c[2] = ltPackXY(x1, y1);     c[3] = PICA_HDR(0x067, 0xF);
    }
    ctx->curRT = rt;
}
