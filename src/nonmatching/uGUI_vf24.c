#include "types.h"
#include "ptr.h"

typedef struct Vec4 { f32 x, y, z, w; } Vec4;
typedef struct Vec2 { f32 x, y; } Vec2;
typedef struct Point { s32 x, y; } Point;
typedef struct Rect { s32 x0, y0, x1, y1; } Rect;

/* cDraw tag (+0x1D4): see decomp/screens */
typedef struct DrawTag { u32 display : 1; u32 viewport : 5; u32 b6 : 1; u32 rightEye : 1; u32 rest : 24; } DrawTag;
typedef struct DrawSortKey { u32 sub : 5; u32 priority : 27; } DrawSortKey;

typedef struct ShaderInfo { u8 pad[0x14]; u32 constWords; } ShaderInfo;
typedef struct ShaderSet { u8 pad[0x568]; P(ShaderInfo) info; } ShaderSet;

typedef struct cDraw {
    u8 pad_000[8];
    P(ShaderSet) shader;      /* 0x008 */
    u8 pad_00C[8];
    u8 *bufCur;               /* 0x014 per-frame command memory */
    u8 *bufEnd;               /* 0x018 */
    u8 pad_01C[0x30];
    u32 state;                /* 0x04C bit 1 = building a constant block */
    u8 pad_050[0xDC];
    Rect viewRect;            /* 0x12C */
    u8 pad_13C[0x64];
    u32 dirty;                /* 0x1A0 */
    u8 pad_1A4[0x2C];
    DrawSortKey key;          /* 0x1D0 */
    DrawTag tag;              /* 0x1D4 */
    u8 pad_1D8[0x5B8];
    P(void) guiConst;         /* 0x790 */
} cDraw;

typedef struct GuiConst { Vec4 xform; u32 parallax; } GuiConst;

typedef struct DrawParam {
    u8 pad_00[4];
    P(cDraw) draw;            /* 0x04 */
    u8 pad_08[0x60];
    f32 depth;                /* 0x68 */
} DrawParam;

typedef struct rGUI { u8 pad[0x68]; u32 b0 : 1; u32 camMode : 2; u32 rest : 29; } rGUI;

typedef struct uGUI {
    u8 base[0xF0];
    P(rGUI) mpResource;       /* 0x0F0 */
    P(void) mpRoot;           /* 0x0F4 root instance */
    u8 pad_0F8[0x60];
    u32 mFlags;               /* 0x158 bit0 draw, bit16 DualScreen, bit17 NoneParallax */
    u32 mPriority;            /* 0x15C */
    u8 pad_160[0x10];
    f32 mStereoDepth;         /* 0x170 last 3D depth seen */
} uGUI;

typedef struct sGUI {
    u8 pad_00[0x74];
    u32 b0 : 8; u32 dualViewport : 8; u32 hi : 16; /* 0x74 */
    u8 pad_78[0x10];
    Point dualOffset;         /* 0x88 */
} sGUI;

typedef struct sCamera_Viewport { u8 pad[0x18C]; f32 depth; u8 pad2[0x8]; } sCamera_Viewport;
typedef struct sCamera { u8 pad[0x28]; sCamera_Viewport mViewport[8]; } sCamera;
typedef struct sLtRender { u8 pad[0x6BB0]; u32 flags; u8 pad2[0x6C30 - 0x6BB4]; s32 rotated; } sLtRender;
typedef struct GuiScreen { u8 pad[0x108]; f32 scaleX, scaleY; } GuiScreen;

extern GuiScreen data_00b39130;
extern sGUI *data_00ca8924;
extern sLtRender *data_00ca8944;
extern sCamera *data_00ca8914;

void allocMemory_0055bcb8(cDraw *d, u32 n);
f32 func_0053fe50(sGUI *gui);
void release_00295624(void *root);
f32 func_00561194(cDraw *d);
f32 func_005611b4(cDraw *d);
void sortNodes(void *root, DrawParam *param);

typedef struct Word { u32 w; } Word;
static void copy4(Word *dst, const Word *src)
{
    s32 i;
    for (i = 0; i < 4; i++)
        dst[i] = src[i];
}
static void clear4(Word *dst)
{
    s32 i;
    for (i = 0; i < 4; i++)
        dst[i].w = 0;
}
static u32 align16(u32 x) { return (x + 0xF) & ~0xF; }
static u32 isRotated(sLtRender *r) { return (r->flags & 8) >> 3; }
static u32 isRightEye(cDraw *d) { return (*(u32 *)&d->tag & 0x80) >> 7; }
static u32 isNoneParallax(uGUI *self) { return (self->mFlags & 0x20000) >> 17; }

void uGUI_vf24(uGUI *self, DrawParam *param)
{
    Vec2 off = { 0.0f, 0.0f };
    u32 camMode = 0;
    cDraw *d = param->draw;
    f32 sx = data_00b39130.scaleX;
    f32 sy = data_00b39130.scaleY;
    Rect rc = d->viewRect;
    Vec4 v;
    s32 parallax;
    u32 n;
    GuiConst *c;

    if (self->mpResource)
        camMode = self->mpResource->camMode;
    if (self->mFlags & 0x10000) {
        sGUI *gui = data_00ca8924;
        if (d->tag.viewport == gui->dualViewport) {
            Point p = gui->dualOffset;
            off.x = (f32)p.x + off.x;
            off.y = (f32)p.y + off.y;
        }
    }
    parallax = 0;
    d->state |= 2;
    n = align16((d->shader->info->constWords << 16) >> 14);
    if (d->bufCur + n > d->bufEnd)
        allocMemory_0055bcb8(d, n);
    c = (GuiConst *)d->bufCur;
    d->guiConst = c;
    d->bufCur += n;
    d->dirty |= 1;
    if (c) {
        f32 kx, ky;
        clear4((Word *)&v);
        v.x = kx = 2.0f / (f32)(rc.x1 - rc.x0);
        v.y = ky = -2.0f / (f32)(rc.y1 - rc.y0);
        if (data_00ca8944->rotated && isRotated(data_00ca8944)) {
            f32 t = off.y;
            v.z = 1.0f;
            off.y = off.x;
            off.x = -t;
        } else {
            v.z = -1.0f + kx * 0.5f;
        }
        v.w = 1.0f;
        v.z += off.x * kx;
        v.w += off.y * ky;
        v.x = kx * sx;
        v.y = ky * sy;
        copy4((Word *)&c->xform, (const Word *)&v);
        c->parallax = (!(*(u32 *)&d->tag & 1) && isRightEye(d) && (parallax = !isNoneParallax(self)) != 0) ? 1 : 0;
        d->state &= ~2;
        if (parallax) {
            if (func_0053fe50(data_00ca8924) != self->mStereoDepth && self->mpRoot) {
                self->mStereoDepth = func_0053fe50(data_00ca8924);
                release_00295624(self->mpRoot);
            }
        }
    }
    {
        f32 depth = 0.0f;
        if (camMode == 1) {
            if (d->tag.viewport < 8)
                depth = data_00ca8914->mViewport[d->tag.viewport].depth;
            else
                depth = func_005611b4(d);
        } else if (camMode == 2) {
            depth = func_00561194(d);
        }
        param->depth = depth;
    }
    if ((self->mFlags & 1) && self->mpRoot) {
        d->key.priority = self->mPriority;
        sortNodes(self->mpRoot, param);
    }
}
