#include "ptr.h"

/* One 0x20-byte draw command of type 10: copy a colour buffer to a display buffer */
typedef struct DisplayOutCmd {
    u32 header;              /* 0x00 bits 24-27 = command type (0xA) */
    void *displayBuffer;     /* 0x04 display-buffer record (framebuffer address, format, size) */
    u32 srcSurface;          /* 0x08 colour surface of the current render target, or 0 */
    u32 a;                   /* 0x0C f32 bits; transfer parameters from sLtRender+0x6D60.. */
    u32 b;                   /* 0x10 f32 bits */
    u8 eye;                  /* 0x14 1 = right eye */
} DisplayOutCmd;

/* Sort list entry: layer in the top 5 bits, order below, then the command */
typedef struct SortEntry { u32 order:27; u32 layer:5; P(void) cmd; } SortEntry;
typedef struct DrawSortKey { u32 sub:5; u32 priority:27; } DrawSortKey;

typedef struct cDraw {
    u8 pad_000[0x14];
    P(u8) cmdCur;            /* 0x014 command chunk write pointer */
    P(u8) cmdEnd;            /* 0x018 */
    u8 pad_01C[0x18];
    P(SortEntry) sortList;   /* 0x034 */
    u32 sortCount;           /* 0x038 */
    u8 pad_03C[0x194];
    DrawSortKey key;         /* 0x1D0 */
    u8 pad_1D4[0xC];
    u32 orderBase;           /* 0x1E0 */
} cDraw;

extern void *data_00ca8944;  /* sLtRender */
extern u8 *readRingBuffer_0098c1b4(void *render, u32 size, u32 *got);

void cDraw_addDisplayOutput(cDraw *ctx, void *displayBuffer, u32 srcSurface, u8 eye, u32 a, u32 b)
{
    DisplayOutCmd *cmd;
    SortEntry *e;

    if (ctx->cmdCur + 0x20 > ctx->cmdEnd) {
        u32 got = 0x1000;
        u8 *p = readRingBuffer_0098c1b4(data_00ca8944, got, &got);
        ctx->cmdCur = p;
        if (p)
            p += got;
        ctx->cmdEnd = p;
    }
    cmd = (DisplayOutCmd *)ctx->cmdCur;
    ctx->cmdCur += 0x20;
    cmd->header = (cmd->header & ~0xF000000) | 0xA000000;
    cmd->displayBuffer = displayBuffer;
    cmd->srcSurface = srcSurface;
    cmd->a = a;
    cmd->b = b;
    cmd->eye = eye;
    e = &ctx->sortList[ctx->sortCount++];
    e->layer = *(u32 *)&ctx->key;
    e->order = ctx->orderBase + ctx->key.priority;
    e->cmd = cmd;
}
