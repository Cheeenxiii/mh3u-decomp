#include "types.h"
#include "ptr.h"

/* Rectangles are (left, top, right, bottom) in colour-buffer pixels. The 3DS buffers are portrait:
 * x = 0..240 across the short side, y along the long side (top screen 0..400, bottom screen 80..400). */
typedef struct IRect { s32 l, t, r, b; } IRect;
typedef struct ISize { s32 w, h; } ISize;

typedef struct FBSize { u32 width:16; u32 height:15; u32 b31:1; } FBSize;
typedef struct Surface { u8 pad[0x18]; FBSize size; } Surface;
typedef struct ColorBuffer { u8 pad[0x34]; P(Surface *) surface; } ColorBuffer;
typedef struct Texture { u8 pad[0xEC]; P(ColorBuffer) color; } Texture;
typedef struct RenderTarget { u8 pad[0x110]; P(Texture) texture; } RenderTarget;

typedef struct sCamera_Viewport {
    u8 pad_000[0xC];
    P(RenderTarget) mpTarget;  /* 0x00C */
    u8 mVisible;               /* 0x010 */
    u8 mRealSwitch;            /* 0x011 */
    u8 mNo;                    /* 0x012 */
    u8 mPriority;              /* 0x013 */
    u8 mMode;                  /* 0x014 split mode: 0 full, 1 keep, 2-3 halves of y, 4-5 halves of x, 6-9 quarters */
    u8 mDisplay;               /* 0x015 0 = top, 1 = bottom */
    u8 pad_016[2];
    IRect mRegion;             /* 0x018 */
} sCamera_Viewport;

typedef struct sCamera { u8 pad_000[0xCE8]; IRect mScreen; } sCamera;   /* 0xCE8 */
typedef struct sLtRender {
    u8 pad_0000[0x6C28];
    ISize mScreenSize;         /* 0x6C28 colour buffer size when no display target is bound */
    P(void) mpTarget;          /* 0x6C30 display render target (240x400 portrait) */
} sLtRender;

extern sCamera *data_00ca8914;
extern sLtRender *data_00ca8944;

static __inline Surface *firstSurface(ColorBuffer *c)
{
    return c->surface ? *c->surface : 0;
}

static __inline void setRect(IRect *r, s32 l, s32 t, ISize s)
{
    s32 *p = &r->l;
    *p++ = l;
    *p++ = t;
    *(ISize *)p = s;
}

void sCamera_Viewport_updateRegion(sCamera_Viewport *vp)
{
    u8 mode;
    s32 right, bottom, top;

    setRect(&data_00ca8914->mScreen, 0, 0, data_00ca8944->mScreenSize);

    mode = vp->mMode;
    {
        sCamera *cam = data_00ca8914;
        top = cam->mScreen.t;
        right = cam->mScreen.r;
        bottom = cam->mScreen.b;
    }
    if (!data_00ca8944->mpTarget) {
        mode = 0;
    } else {
        /* display target: the top screen is rows 0..400, the bottom one 80..400 (320 wide) */
        bottom = 400;
        top = vp->mDisplay ? 80 : 0;
        right = 240;
    }
    if (vp->mpTarget) {
        ColorBuffer *c = vp->mpTarget->texture->color;
        top = 0;
        right = firstSurface(c)->size.width;
        bottom = firstSurface(c)->size.height;
    }

    switch (mode) {
    case 0:
        vp->mRegion.t = top;
        vp->mRegion.l = 0;
        vp->mRegion.r = right;
        vp->mRegion.b = bottom;
        break;
    case 2:
        vp->mRegion.t = top;
        vp->mRegion.l = 0;
        vp->mRegion.r = right;
        vp->mRegion.b = bottom;
        vp->mRegion.b = (top + bottom) / 2;
        break;
    case 3:
        vp->mRegion.l = 0;
        vp->mRegion.r = right;
        vp->mRegion.b = bottom;
        vp->mRegion.t = (top + bottom) / 2;
        break;
    case 4:
        vp->mRegion.t = top;
        vp->mRegion.l = 0;
        vp->mRegion.r = right;
        vp->mRegion.b = bottom;
        vp->mRegion.r = right / 2;
        break;
    case 5:
        vp->mRegion.t = top;
        vp->mRegion.r = right;
        vp->mRegion.b = bottom;
        vp->mRegion.l = right / 2;
        break;
    case 6:
        vp->mRegion.t = top;
        vp->mRegion.l = 0;
        vp->mRegion.r = right;
        vp->mRegion.b = bottom;
        vp->mRegion.r = right / 2;
        vp->mRegion.b = (top + bottom) / 2;
        break;
    case 8:
        vp->mRegion.t = top;
        vp->mRegion.r = right;
        vp->mRegion.b = bottom;
        vp->mRegion.l = right / 2;
        vp->mRegion.b = (top + bottom) / 2;
        break;
    case 7:
        vp->mRegion.l = 0;
        vp->mRegion.r = right;
        vp->mRegion.b = bottom;
        vp->mRegion.r = right / 2;
        vp->mRegion.t = (top + bottom) / 2;
        break;
    case 9:
        vp->mRegion.r = right;
        vp->mRegion.b = bottom;
        vp->mRegion.l = right / 2;
        vp->mRegion.t = (top + bottom) / 2;
        break;
    }
}
