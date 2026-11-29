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

/* helpers in sLtRender */
void sLtRender_bindRenderTarget(LtRender *self, LtRenderCtx *ctx, struct LtRenderTarget *rt, u32 rasterFlag29);
void sLtRender_applyVertexInput(LtRender *self, LtRenderCtx *ctx, LtVertexInputBlock *vi, s32 baseVertex); /* applyVertexInput */
void sLtRender_applyShaderState(LtRender *self, LtRenderCtx *ctx, struct LtShaderBlock *shader);         /* applyShaderState */
void sLtRender_applyOutputMerger(LtRender *self, LtRenderCtx *ctx, LtOMBlock *om);                        /* output merger */
void func_0098c47c(LtRender *self, LtRenderCtx *ctx);                         /* beginCtx */
void func_0098c73c(LtRender *self, LtRenderCtx *ctx, LtReplayRecord *rec);    /* syncReplayState */
void sLtRender_setGeometryStage(LtRender *self, LtRenderCtx *ctx, u32 on);                 /* setGeometryStage */
/* nngx / DMPGL */
void func_00ac1b4c(u32 bytes);                       /* nngx: account bytes written to the bound command list */
void func_00ac0ce8(u32 pname, void *out);            /* nngxGetCmdlistParameteri */
void clearLogBuffer(void);                           /* 0xAC1E70 nngx: left-eye split */
void allocMemory_00ac1cec(void);                     /* nngx: right-eye split */
void resetTempAllocator(u32 *a, u32 *b, u32 *c, u32 *d); /* 0xAC1F4C nngx: query split list */
void allocMemory_00abfe0c(u32 addr, u32 size, u32 z);    /* nngx: run/append the saved list */
void allocMemory_00ac09dc(void);                     /* nngx: before the display transfer */
void func_00abfeec(u32 srcAddr, u32 srcW, u32 srcH, u32 srcFmt, u32 dstAddr, u32 dstW, u32 dstH,
                   u32 dstFmt, u32 mode, u32 flip, u32 unk);  /* nngxAddB2LTransferCommand-like */
u32 calcBufferOffset(LtColorSurface *s, u32 a, u32 b);
void dmpgl_copySurface(u32 srcName, u32 dstName, u32 a, u32 b, u32 c); /* 0xAC075C DMPGL surface copy */
void func_00ab714c(f32 r, f32 g, f32 b, f32 a);      /* glClearColor */
void glClearDepthf(f32 d);                         /* 0xAB71F4 glClearDepthf */
void func_00ab7314(s32 s);                           /* glClearStencil */
void glClear(u32 bits);               /* 0xAB6FA4 glClear */
void func_00ab6730(u32 target, u32 name);            /* glBindTexture */
void func_00ab74e0(u32 target, s32 level, s32 xoff, s32 yoff, s32 x, s32 y, s32 w, s32 h); /* glCopyTexSubImage2D */
void rGUI_zeroMemory(void *p, u32 nbytes);
void rGUI_copyMemory(void *dst, const void *src, u32 nbytes);
void memcpy_0010ad38(void *dst, const void *src, u32 n);
void fatalPrintf_00107298(void *ch, const char *fmt, ...);

extern u8 data_00d932f8[];
extern f32 data_00b3771c[4];   /* c4 for the left eye */
extern f32 data_00b3772c[4];   /* c4 for the right eye */

#define GL_TEXTURE_2D 0x0DE1
#define NNGX_CMDLIST_CUR_ADDR  0x208
#define NNGX_CMDLIST_USED_SIZE 0x202
#define NNGX_CMDLIST_MAX_SIZE  0x204

/* hand the words written since the last flush to nngx */
static __inline void ltFlush(LtRenderCtx *ctx) {
    u32 n = ctx->cmdPos - ctx->cmdFlushed;
    if (n != 0)
        func_00ac1b4c(n * 4);
    ctx->cmdFlushed = ctx->cmdPos;
}

/* after a DMPGL call wrote into the command list: re-read its end, rebase cmd/cmdPos */
static __inline void ltResync(LtRenderCtx *ctx) {
    func_00ac0ce8(NNGX_CMDLIST_CUR_ADDR, &ctx->cmd);
    func_00ac0ce8(NNGX_CMDLIST_USED_SIZE, &ctx->cmdPos);
    ctx->cmdPos >>= 2;
    ctx->cmd -= ctx->cmdPos;
    func_00ac0ce8(NNGX_CMDLIST_MAX_SIZE, &ctx->cmdCapacity);
    ctx->cmdCapacity >>= 2;
    ctx->cmdFlushed = ctx->cmdPos;
}

/* body of setGeometryStage 0x989C94: GEOSTAGE_CONFIG / VSH_COM_MODE between dummy writes */
static __inline void ltSetGeometryStage(LtRenderCtx *ctx, u32 on) {
    u32 *c = ltCmdReserve(ctx, 0x50);
    c[0] = 0;     c[1] = 0x00900251;      /* 10 dummy writes to 0x251 (mask 0) */
    c[0xC] = 0;   c[0xD] = 0x01D00200;    /* 30 dummy writes to 0x200 (mask 0) */
    c[0x2C] = on ? 2 : 0;
    c[0x2D] = PICA_HDR(0x229, 0xF);       /* GEOSTAGE_CONFIG: 2 = geometry shader */
    c[0x2E] = 0;  c[0x2F] = 0x01D00200;
    c[0x4E] = on; c[0x4F] = PICA_HDR(0x244, 0x1); /* VSH_COM_MODE */
}

/* geometry stage off */
static __inline void ltGeoStageOff(LtRenderCtx *ctx) {
    if (ctx->geo.word & 0x8000000) {
        ctx->geo.word &= ~0x8000000;
        ctx->flagsC6C &= ~7;
        ltSetGeometryStage(ctx, (ctx->geo.word & 0x8000000) >> 27);
    }
}

/* c0-c3 = transpose(m) (vertex shader float uniforms) */
static __inline void ltUploadMatrix(LtRenderCtx *ctx, const f32 *m) {
    u32 *c = ltCmdReserve(ctx, 20);
    u32 i;
    c[0] = 0x80000000;  c[1] = PICA_HDR(0x2C0, 0xF);    /* f32 mode, index c0 */
    c[2] = ((const u32 *)m)[0];
    c[3] = PICA_HDR_SEQ(0x2C1, 0xF, 16);
    for (i = 1; i < 16; i++)
        c[i + 3] = ((const u32 *)m)[((i & 3) << 2) | ((i & 0xC) >> 2)];
}

/* c4 = v */
static __inline void ltUploadProjection(LtRenderCtx *ctx, const f32 *m, const f32 *v) {
    u32 *c;
    ltUploadMatrix(ctx, m);
    c = ltCmdReserve(ctx, 8);
    c[0] = 0x80000004;  c[1] = PICA_HDR(0x2C0, 0xF);    /* index c4 */
    ((f32 *)c)[2] = v[0];
    c[3] = PICA_HDR_SEQ(0x2C1, 0xF, 4);
    ((f32 *)c)[4] = v[1];
    ((f32 *)c)[5] = v[2];
    ((f32 *)c)[6] = v[3];
}

static __inline u32 ltRasterFlag(LtOMBlock *om) {
    return (om->rasterizer->flags & 0x20000000) >> 29;
}

void sLtRender_render(LtRender *self) {
    LtRenderCtx *ctx = &self->ctx;
    LtListEntry *e;
    u32 *rec;
    u32 *c;

    if (!self->ctxBegun) {
        func_0098c47c(self, ctx);
        self->ctxBegun = 1;
    }
    for (;;) {
        if (self->abort)
            return;
        /* next entry of the innermost list; pop finished lists */
        e = ctx->stack[ctx->listDepth].cur++;
        if (e >= ctx->stack[ctx->listDepth].end) {
            do {
                if (ctx->listDepth <= 0)
                    goto done;
                ctx->listDepth--;
            } while (ctx->stack[ctx->listDepth].cur >= ctx->stack[ctx->listDepth].end);
            e = ctx->stack[ctx->listDepth].cur++;
        }
        if (e == NULL)
            break;
        rec = e->record;

        switch (LT_REC_TYPE(rec[0])) {
        case LT_REC_DRAW_INDEXED: {
            LtDrawRecord *d = (LtDrawRecord *)rec;
            sLtRender_bindRenderTarget(self, ctx, d->rt, ltRasterFlag(d->om));
            sLtRender_applyVertexInput(self, ctx, d->vertexInput, d->baseVertex);
            sLtRender_applyShaderState(self, ctx, d->shader);
            sLtRender_applyOutputMerger(self, ctx, d->om);
            ctx->geo.word = (ctx->geo.word & ~0x7800000) | (LT_REC_PRIM(d->hdr) << 23);
            c = ltCmdReserve(ctx, 4);
            /* an indexed triangle list is sent as mode 3 with GEOSTAGE_CONFIG bit 8 (PICA rule) */
            c[1] = PICA_HDR(0x25E, 0x2);
            c[0] = ((d->hdr & 0xF0000000) ? LT_REC_PRIM(d->hdr) : 3) << 8;
            c[2] = ((d->hdr & 0xF0000000) == 0) << 8;
            c[3] = PICA_HDR(0x229, 0x2);
            c = ltCmdReserve(ctx, 22);
            c[0] = 1;  c[1] = PICA_HDR(0x25F, 0xF);                      /* RESTART_PRIMITIVE */
            c[3] = PICA_HDR(0x253, 0x3);
            c[2] = ((ctx->geo.word & 0x7800000) == 0) << 8;               /* GEOSTAGE_CONFIG2 */
            c[4] = (ctx->indexOffset + d->first * 2) | 0x80000000;       /* INDEXBUFFER_CONFIG, u16 */
            c[5] = PICA_HDR(0x227, 0xF);
            c[6] = d->count;  c[7] = PICA_HDR(0x228, 0xF);               /* NUMVERTICES */
            c[8] = 0;   c[9] = PICA_HDR(0x245, 0x1);                     /* START_DRAW_FUNC0: draw mode */
            c[10] = 1;  c[11] = PICA_HDR(0x22F, 0xF);                    /* DRAWELEMENTS */
            c[12] = 1;  c[13] = PICA_HDR(0x245, 0x1);                    /* back to config mode */
            c[14] = 1;  c[15] = PICA_HDR(0x231, 0xF);                    /* VTX_FUNC: flush vertex cache */
            c[16] = 0;  c[17] = PICA_HDR(0x25E, 0x8);
            c[18] = 0;  c[19] = PICA_HDR(0x25E, 0x8);
            c[20] = 1;  c[21] = PICA_HDR(0x111, 0xF);                    /* FRAMEBUFFER_FLUSH */
            break;
        }
        case LT_REC_DRAW: {
            LtDrawRecord *d = (LtDrawRecord *)rec;
            u32 ibCfg;
            sLtRender_bindRenderTarget(self, ctx, d->rt, ltRasterFlag(d->om));
            sLtRender_applyVertexInput(self, ctx, d->vertexInput, 0);
            sLtRender_applyShaderState(self, ctx, d->shader);
            sLtRender_applyOutputMerger(self, ctx, d->om);
            ctx->geo.word = (ctx->geo.word & ~0x7800000) | (LT_REC_PRIM(d->hdr) << 23);
            c = ltCmdReserve(ctx, 4);
            c[0] = LT_REC_PRIM(d->hdr) << 8;  c[1] = PICA_HDR(0x25E, 0x2);
            c[2] = 0;                         c[3] = PICA_HDR(0x229, 0x2);
            c = ltCmdReserve(ctx, 26);
            c[0] = 1;  c[1] = PICA_HDR(0x25F, 0xF);
            /* bit 4 of INDEXBUFFER_CONFIG: both tests compile to constant false */
            ibCfg = 0;
            if (d->count > 16) {
                if (((d->count ^ ~0xFu) << 1) & 1)
                    ibCfg = 0x10;
            } else if ((ctx->attribBase << 4) & 1) {
                ibCfg = 0x10;
            }
            c[4] = 1;  c[5] = PICA_HDR(0x253, 0x3);                      /* GEOSTAGE_CONFIG2: arrays */
            c[2] = ibCfg | 0x80000000;  c[3] = PICA_HDR(0x227, 0xF);
            c[6] = d->count;  c[7] = PICA_HDR(0x228, 0xF);               /* NUMVERTICES */
            c[8] = d->first;  c[9] = PICA_HDR(0x22A, 0xF);               /* VERTEX_OFFSET */
            c[10] = 0;  c[11] = PICA_HDR(0x245, 0x1);
            c[12] = 1;  c[13] = PICA_HDR(0x22E, 0xF);                    /* DRAWARRAYS */
            c[14] = 1;  c[15] = PICA_HDR(0x245, 0x1);
            c[16] = 1;  c[17] = PICA_HDR(0x231, 0xF);
            c[18] = 0;  c[19] = PICA_HDR(0x25E, 0x8);
            c[20] = 0;  c[21] = PICA_HDR(0x25E, 0x8);
            c[22] = 0;  c[23] = PICA_HDR(0x253, 0x1);                    /* GEOSTAGE_CONFIG2 off */
            c[24] = 1;  c[25] = PICA_HDR(0x111, 0xF);
            break;
        }
        case LT_REC_REPLAY: {
            LtReplayRecord *r = (LtReplayRecord *)rec;
            u32 pos;
            if (((ctx->geo.word << 5) >> 28) != LT_REC_PRIM(r->hdr)) {
                ctx->geo.word = (ctx->geo.word & ~0x7800000) | (LT_REC_PRIM(r->hdr) << 23);
                c = ltCmdReserve(ctx, 4);
                c[1] = PICA_HDR(0x25E, 0x2);
                c[0] = LT_REC_PRIM(r->hdr) << 8;
                c[2] = ((r->hdr & 0xF0000000) == 0) << 8;
                c[3] = PICA_HDR(0x229, 0x2);
            }
            sLtRender_bindRenderTarget(self, ctx, r->rt, ltRasterFlag(r->om));
            sLtRender_applyVertexInput(self, ctx, r->vertexInput, r->baseVertex);
            sLtRender_applyShaderState(self, ctx, r->shader);
            sLtRender_applyOutputMerger(self, ctx, r->om);
            pos = ctx->cmdPos;
            ctx->cmdPos = r->wordCount + pos;
            rGUI_copyMemory(ctx->cmd + pos, r->words, r->wordCount << 2);
            func_0098c73c(self, ctx, r);      /* state cache := the recording's end state */
            break;
        }
        case LT_REC_CLEAR: {
            LtClearRecord *cl = (LtClearRecord *)rec;
            u32 mask, glBits;
            sLtRender_bindRenderTarget(self, ctx, cl->target->rt, ltRasterFlag(cl->target->om));
            sLtRender_applyOutputMerger(self, ctx, cl->target->om);
            ltFlush(ctx);
            glBits = 0;
            mask = self->clearMask & cl->mask;
            if (mask & 0xF) {
                func_00ab714c(cl->color[0], cl->color[1], cl->color[2], cl->color[3]);
                glBits = 0x4000;                  /* GL_COLOR_BUFFER_BIT */
            }
            if (mask & 0x10) {
                glClearDepthf(cl->depth);
                glBits |= 0x100;                  /* GL_DEPTH_BUFFER_BIT */
            }
            if (mask & 0x20) {
                func_00ab7314(cl->stencil);
                glBits |= 0x400;                  /* GL_STENCIL_BUFFER_BIT */
            }
            if (glBits != 0)
                glClear(glBits);
            ltResync(ctx);
            break;
        }
        case LT_REC_TRANSFER: {
            LtTransferRecord *t = (LtTransferRecord *)rec;
            LtGLObject *dst = t->dst;
            u32 *sub = (u32 *)dst->sub;
            if (sub != NULL)
                sub = (u32 *)*sub;
            dmpgl_copySurface(t->src->glName, dst->glName, t->arg0, t->arg1, LD(u32, sub, 0x20));
            break;
        }
        case LT_REC_COPY_TO_TEXTURE: {
            LtCopyRecord *cp = (LtCopyRecord *)rec;
            s32 x0, y0, x1, y1, dstX, dstY, rtH;
            sLtRender_bindRenderTarget(self, ctx, cp->target->rt, ltRasterFlag(cp->target->om));
            ltFlush(ctx);
            dstY = cp->dstY;
            x1 = cp->x1;
            y1 = cp->y1;
            rtH = LD(u32, cp->target->rt, 0x4C) >> 16;
            x0 = cp->x0;
            y0 = cp->y0;
            dstX = cp->dstX;
            if (cp->texture->flags & 0x30000) {
                x1 <<= 1;
                dstX <<= 1;
                x0 <<= 1;
            }
            if (cp->texture->flags & 0x20000) {
                dstY <<= 1;
                y1 <<= 1;
                rtH <<= 1;
                y0 <<= 1;
            }
            /* GL is bottom-up: flip y against the render-target height */
            func_00ab6730(GL_TEXTURE_2D, cp->texture->glName);
            func_00ab74e0(GL_TEXTURE_2D, cp->level, dstX, (rtH - dstY) - (y1 - y0), x0, rtH - y1,
                          x1 - x0, y1 - y0);
            ltResync(ctx);
            break;
        }
        case LT_REC_CALL: {
            LtCallRecord *call = (LtCallRecord *)rec;
            ctx->listDepth++;
            ctx->stack[ctx->listDepth].cur = call->list;
            ctx->stack[ctx->listDepth].end = call->list + call->count;
            ctx->stack[ctx->listDepth].key = call->key;
            break;
        }
        case LT_REC_NOP:
            break;
        case LT_REC_DISPLAY_OUTPUT: {
            LtDisplayRecord *dr = (LtDisplayRecord *)rec;
            u32 mode, size, src;
            if (ctx->geo.word & 0x8000000) {
                ctx->geo.word &= ~0x8000000;
                ltSetGeometryStage(ctx, (ctx->geo.word & 0x8000000) >> 27);
            }
            ltFlush(ctx);
            mode = 0x500;
            if (dr->surface->flags & 0x10000)
                mode = 0x501;
            if (dr->surface->flags & 0x20000)
                mode = 0x502;
            allocMemory_00ac09dc();
            size = dr->surface->size;
            src = calcBufferOffset(dr->surface, dr->offsetArg0, dr->offsetArg1);
            func_00abfeec(src, size & 0xFFFF, (size & 0x7FFFFFFF) >> 16, dr->surface->format,
                          dr->display->addr, dr->display->width, dr->display->height,
                          dr->display->format, mode, dr->flip != 0, 8);
            ltResync(ctx);
            break;
        }
        case LT_REC_STEREO: {
            LtStereoRecord *st = (LtStereoRecord *)rec;
            switch (st->sub) {
            case 0: /* begin left eye: projection, split, reset every state cache */
                ltGeoStageOff(ctx);
                ctx->rightProjection = st->right;
                ctx->leftProjection = st->left;
                ltUploadProjection(ctx, st->left, data_00b3771c);
                ltFlush(ctx);
                clearLogBuffer();
                ltResync(ctx);
                ctx->curRT = NULL;
                ctx->curOM = NULL;
                ctx->curShader = NULL;
                ctx->curVertexInput = NULL;
                ctx->vpX0 = 0; ctx->vpX1 = 0; ctx->vpY0 = 0; ctx->vpY1 = 0;
                ctx->scX0 = 0; ctx->scX1 = 0; ctx->scY0 = 0; ctx->scY1 = 0;
                ctx->curBaseVertex = 0;
                ctx->geo.word = (ctx->geo.word >> 21) << 21;
                ctx->indexOffset = 0;
                ctx->vertexOffset = 0;
                ctx->config0Mask = ~0xB0000;    /* shadow bits of LIGHTING_CONFIG0 off */
                ctx->texUnitConfig = 0xFFFFFFFF;
                /* attribute count 1, primitive mode 0xF and program id 0x1FFFFF (= unknown) */
                ctx->geo.word = (ctx->geo.word & ~0xF0000000) | 0x17800000 | (0xFFFFFFFF >> 11);
                ctx->curProjection = NULL;
                ctx->_C84 = 0;
                ctx->_C88 = 0;
                ctx->curLighting = NULL;
                ctx->curCombiner = NULL;
                ctx->_C94 = 0;
                ctx->curColor = NULL;
                ctx->curDepth = NULL;
                {
                    u32 i;
                    for (i = 0; i < 4; i++) {
                        ctx->texCache[i] = NULL;
                        ctx->samplerCache[i] = NULL;
                    }
                    for (i = 0; i < 9; i++)
                        ctx->lutCache[i] = NULL;
                }
                ctx->prevResources = NULL;
                rGUI_zeroMemory(ctx->cacheCE8, sizeof(ctx->cacheCE8));
                ctx->geo.word &= ~0x8000000;
                ctx->flagsC6C &= ~7;
                sLtRender_setGeometryStage(self, ctx, (ctx->geo.word & 0x8000000) >> 27);
                break;
            case 1: /* begin right eye: right projection, split, snapshot the context */
                ltGeoStageOff(ctx);
                ltUploadProjection(ctx, ctx->rightProjection, data_00b3772c);
                ltFlush(ctx);
                allocMemory_00ac1cec();
                resetTempAllocator(&ctx->savedList[0], &ctx->savedList[1], &ctx->savedList[2],
                                   &ctx->savedList[3]);
                ctx->leftProjection = NULL;
                rGUI_copyMemory(&self->saved, ctx, sizeof(LtRenderCtx));
                ltResync(ctx);
                break;
            case 2: { /* end of stereo: append the saved list, restore the state cache */
                u32 addr = 0, used = 0;
                ltFlush(ctx);
                ctx->rightProjection = NULL;
                func_00ac0ce8(NNGX_CMDLIST_CUR_ADDR, &addr);
                func_00ac0ce8(NNGX_CMDLIST_USED_SIZE, &used);
                allocMemory_00abfe0c(ctx->savedList[0] + addr - used, ctx->savedList[1], 0);
                ltResync(ctx);
                memcpy_0010ad38(&ctx->_C30, &self->saved._C30, sizeof(LtRenderCtx) - 0xC30);
                break;
            }
            case 3: /* mono: projection from the record, c4 = 0 */
                ltGeoStageOff(ctx);
                if (ctx->curProjection != st->matrix) {
                    ltUploadMatrix(ctx, st->matrix);
                    c = ltCmdReserve(ctx, 8);
                    c[0] = 0x80000004;  c[1] = PICA_HDR(0x2C0, 0xF);
                    c[2] = 0;           c[3] = PICA_HDR_SEQ(0x2C1, 0xF, 4);
                    c[4] = 0;  c[5] = 0;  c[6] = 0;
                    ctx->curProjection = st->matrix;
                }
                break;
            default:
                fatalPrintf_00107298(data_00d932f8, "Unrecognized 3d stereo 0x%x\n", rec);
                break;
            }
            break;
        }
        default:
            fatalPrintf_00107298(data_00d932f8, "Unrecognized cmd 0x%x\n", rec);
            break;
        }
    }
done:
    ltFlush(ctx);
    self->ctxBegun = 0;
}
