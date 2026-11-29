#include "types.h"
#include "ptr.h"

typedef struct cDraw cDraw;
typedef union DrawTag {
    struct { u32 display:1; u32 viewport:5; u32 b6:1; u32 rightEye:1; u32 rest:24; } b;
    u32 w;
} DrawTag;
struct cDraw {
    u8 pad_000[0x34];
    P(void) sortList;        /* 0x034 */
    u8 pad_038[0x19C];
    DrawTag tag;             /* 0x1D4 */
    u8 pad_1D8[0x6B80 - 0x1D8];
};

/* Display-buffer record (one LCD framebuffer of a set): address, format, size */
typedef struct DisplayBuffer { u8 data[0x20]; } DisplayBuffer;
typedef struct GpuBuffer { u8 pad[0x18]; u32 addr; } GpuBuffer;
typedef struct ColorBuffer { u8 pad[0x34]; P(u32) surface; } ColorBuffer;
typedef struct RenderTarget { u8 pad[0x50]; P(ColorBuffer) color; } RenderTarget;

typedef struct sLtRender {
    u8 pad_0000[0x18];
    cDraw mDraw;                 /* 0x0018 */
    u8 pad_6B98[0x8];
    s32 mSkipFrame;              /* 0x6BA0 frame not rendered when flags bit 9 is set */
    u8 pad_6BA4[0x4];
    u32 mDynUsed;                /* 0x6BA8 */
    u8 pad_6BAC[0x4];
    u32 flags;                   /* 0x6BB0 1<<1 triple-buffered displays, 1<<4 transfer flag, 1<<6 stereo,
                                           1<<9 skip, 1<<10 render thread */
    u8 pad_6BB4[0x8];
    u32 mDrawArg0;               /* 0x6BBC */
    P(void) mLastSortList;       /* 0x6BC0 */
    u32 mLastList;               /* 0x6BC4 */
    u32 mDrawArg1;               /* 0x6BC8 */
    P(GpuBuffer) mVtxBuf[2];     /* 0x6BCC */
    P(GpuBuffer) mIdxBuf[2];     /* 0x6BD4 */
    u32 mVtxBase;                /* 0x6BDC */
    u32 mIdxBase;                /* 0x6BE0 */
    u8 pad_6BE4[0x8];
    u32 mVtxUsed;                /* 0x6BEC */
    u32 mIdxUsed;                /* 0x6BF0 */
    u32 mBufIdx;                 /* 0x6BF4 */
    u8 pad_6BF8[0x38];
    P(RenderTarget) mpTarget;    /* 0x6C30 */
    DisplayBuffer mTop[3];       /* 0x6C34 */
    DisplayBuffer mTopRight[3];  /* 0x6C94 */
    DisplayBuffer mBottom[3];    /* 0x6CF4 */
    s32 mTopIdx;                 /* 0x6D54 */
    s32 mBottomIdx;              /* 0x6D58 */
    u8 pad_6D5C[0x4];
    u32 mTopXfer[2];             /* 0x6D60 two f32 */
    u32 mBottomXfer[2];          /* 0x6D68 two f32 */
    u8 pad_6D70[0x88E8 - 0x6D70];
    u8 mRenderBusy;              /* 0x88E8 */
    u8 mRenderPending;           /* 0x88E9 */
    u8 pad_88EA[0x89C0 - 0x88EA];
    u8 mLock[4];                 /* 0x89C0 */
} sLtRender;

typedef void FnDraw(void *self, cDraw *ctx);
typedef void FnDrawDisplay(void *self, cDraw *ctx, RenderTarget *target, u32 display);
extern void *data_00ca8984;      /* sScene */
extern void *data_00ca8914;      /* sCamera */
extern u8 *data_00c9f398;

extern void lock_0010b640(void *lock);
extern void sLtRender_render(sLtRender *self);
extern void sLtRender_endFrame(sLtRender *self);
extern void sLtRender_submit(sLtRender *self);
extern void initBuffer_0055ff8c(cDraw *ctx, u32 a, u32 b);
extern s32 sLtRender_isDisplayActive(sLtRender *self, s32 display);
extern void cDraw_addDisplayOutput(cDraw *ctx, DisplayBuffer *dst, u32 src, u32 eye, u32 a, u32 b);
extern void allocChunk(cDraw *ctx);
extern void updateFade_00873784(void *fade, cDraw *ctx);
extern u32 func_0055bc18(cDraw *ctx);
extern void func_005076a4(u32 addr, u32 size);

static __inline u32 targetSurface(RenderTarget *t)
{
    if (t->color && t->color->surface)
        return *t->color->surface;
    return 0;
}

static __inline u32 rightEye(cDraw *c)
{
    return (c->tag.w & 0x80) >> 7;
}

void sLtRender_vf7(sLtRender *self)
{
    cDraw *ctx;
    DisplayBuffer *top, *topRight, *bottom;
    u32 eye;

    if ((self->flags & 0x200) && self->mSkipFrame) {
        if (self->flags & 0x400)
            sLtRender_endFrame(self);
        return;
    }
    if (self->flags & 0x400) {
        self->mRenderBusy = 1;
        lock_0010b640(self->mLock);
        if (self->mRenderPending) {
            self->mRenderBusy = 0;
            sLtRender_render(self);
        }
        sLtRender_endFrame(self);
        sLtRender_submit(self);
    }
    self->mVtxBase = self->mVtxBuf[self->mBufIdx]->addr;
    self->mIdxBase = self->mIdxBuf[self->mBufIdx]->addr;
    self->mVtxUsed = 0;
    self->mIdxUsed = 0;
    self->mDynUsed = 0;
    ctx = &self->mDraw;
    initBuffer_0055ff8c(ctx, self->mDrawArg0, self->mDrawArg1);
    VCALL(data_00ca8984, 12, FnDraw)(data_00ca8984, ctx);

    eye = (self->flags & 0x10) >> 4;
    if (self->flags & 2) {
        /* triple buffering: write the set after the one being shown */
        top = self->mTopIdx < 2 ? &self->mTop[self->mTopIdx + 1] : &self->mTop[0];
        topRight = self->mTopIdx < 2 ? &self->mTopRight[self->mTopIdx + 1] : &self->mTopRight[0];
        bottom = self->mBottomIdx < 2 ? &self->mBottom[self->mBottomIdx + 1] : &self->mBottom[0];
    } else {
        top = &self->mTop[~self->mTopIdx & 1];
        topRight = &self->mTopRight[~self->mTopIdx & 1];
        bottom = &self->mBottom[~self->mBottomIdx & 1];
    }

    if (sLtRender_isDisplayActive(self, 0)) {
        if (self->flags & 0x40) {
            VCALL(data_00ca8914, 10, FnDrawDisplay)(data_00ca8914, ctx, self->mpTarget, 0);
            cDraw_addDisplayOutput(ctx, top, targetSurface(self->mpTarget), eye, self->mTopXfer[0], self->mTopXfer[1]);
            if (rightEye(ctx)) {
                allocChunk(ctx);
                cDraw_addDisplayOutput(ctx, topRight, targetSurface(self->mpTarget), eye, self->mTopXfer[0], self->mTopXfer[1]);
            }
        } else {
            VCALL(data_00ca8914, 10, FnDrawDisplay)(data_00ca8914, ctx, self->mpTarget, 0);
            cDraw_addDisplayOutput(ctx, top, targetSurface(self->mpTarget), eye, self->mTopXfer[0], self->mTopXfer[1]);
        }
    }
    if (sLtRender_isDisplayActive(self, 1)) {
        VCALL(data_00ca8914, 10, FnDrawDisplay)(data_00ca8914, ctx, self->mpTarget, 1);
        updateFade_00873784(data_00c9f398 + 0x40, ctx);
        cDraw_addDisplayOutput(ctx, bottom, targetSurface(self->mpTarget), eye, self->mBottomXfer[0], self->mBottomXfer[1]);
    }

    self->mLastList = func_0055bc18(ctx);
    self->mLastSortList = ctx->sortList;
    self->mVtxBase = 0;
    self->mIdxBase = 0;
    if (self->mDynUsed <= 0x8000) {
        if (self->mVtxUsed)
            func_005076a4(self->mVtxBuf[self->mBufIdx]->addr, self->mVtxUsed);
        if (self->mIdxUsed)
            func_005076a4(self->mIdxBuf[self->mBufIdx]->addr, self->mIdxUsed * 2);
    }
    self->mBufIdx++;
    self->mBufIdx &= 1;
}
