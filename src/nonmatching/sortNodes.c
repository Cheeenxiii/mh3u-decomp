#include "types.h"

/* cGUIInstance tree walk of one GUI unit's draw (called from uGUI::vf24): sorts children by priority when
 * flagged, marks each visible instance for this viewport (+0x70 bit 0x80000), calls its draw slots and
 * walks into marked parents. The viewport choice: a unit with +0x158 bit 3 draws an instance in the
 * viewports of its mask (+0x78, default 0xF); a unit with bit 0x10000 (DualScreen) draws it on the upper
 * screen if DrawUpper (+0x70 bit 0x100), on the lower if DrawLower (bit 0x200). */
typedef struct cDraw { u8 pad[0x1D4]; u32 mTag; } cDraw; /* tag bits 1-5: viewport */
typedef struct DrawCtx {
    u8 pad_00[4];
    cDraw *mpDraw;             /* 0x04 */
    u8 pad_08[4];
    u32 mFlags;                /* 0x0C bit 1: draw */
    u8 pad_10[0x20 - 0x10];
    struct cGUIInst *mpBuffered; /* 0x20 */
} DrawCtx;
typedef struct cGUIUnit { u8 pad[0x158]; u32 mFlags; } cGUIUnit;
typedef struct cGUIInst cGUIInst;
typedef struct cGUIInstVtbl {
    u8 pad[0x2C];
    void (*begin)(cGUIInst *self, DrawCtx *ctx);  /* 0x2C */
    void (*draw)(cGUIInst *self, DrawCtx *ctx);   /* 0x30 */
    void (*end)(cGUIInst *self, DrawCtx *ctx);    /* 0x34 */
} cGUIInstVtbl;
struct cGUIInst {
    cGUIInstVtbl *vtbl;
    u8 pad_04[0x60 - 4];
    cGUIUnit *mpUnit;          /* 0x60 */
    u8 pad_64[0x70 - 0x64];
    u32 mFlags;                /* 0x70 */
    u32 mPriority;             /* 0x74 */
    u32 mViewMask;             /* 0x78 (u16) */
    u8 pad_7C[4];
    cGUIInst *mpChild;         /* 0x80 */
    cGUIInst *mpNext;          /* 0x84 */
    cGUIInst *mpParent;        /* 0x88 */
    void *mpBuffer;            /* 0x8C */
};
typedef struct sGUI { u8 pad[0x74]; u32 mScreenViewports; } sGUI; /* byte 0 upper, byte 1 lower */

extern sGUI *data_00ca8924;
void func_0056cc28(cDraw *draw, void *buffer, s32 a);
void func_00561188(cDraw *draw);
void *updateBuffer(cDraw *draw, s32 a);

static void sortChildren(cGUIInst *p)
{
    u32 n = 0, i, j;
    cGUIInst *c, *prev, *cur, *nx;
    for (c = p->mpChild; c != 0; c = c->mpNext)
        n++;
    for (i = 0; i < n; i++) {
        prev = 0;
        cur = p->mpChild;
        for (j = 0; j < n; j++) {
            nx = cur->mpNext;
            if (nx != 0 && cur->mPriority > nx->mPriority) {
                cur->mpNext = nx->mpNext;
                nx->mpNext = cur;
                if (prev != 0)
                    prev->mpNext = nx;
                else
                    p->mpChild = nx;
                prev = nx;
            } else {
                prev = cur;
                cur = nx;
            }
        }
    }
}

static void endNode(cGUIInst *n, DrawCtx *ctx)
{
    n->vtbl->end(n, ctx);
    if (n->mFlags & 0x20) {
        if (ctx->mpBuffered != 0 && ctx->mpBuffered == n) {
            ctx->mpBuffered = 0;
            n->mpBuffer = updateBuffer(ctx->mpDraw, 0);
        }
        if (n->mpBuffer != 0)
            func_0056cc28(ctx->mpDraw, n->mpBuffer, 0);
    }
    n->mFlags &= ~0x80000;
}

void sortNodes(cGUIInst *root, DrawCtx *ctx)
{
    cGUIInst *n = root->mpChild;
    cGUIUnit *unit;
    s32 up = 0;
    u32 f;

    if (n == 0 || (unit = n->mpUnit) == 0)
        return;
    if (root->mFlags & 0x20000) {
        sortChildren(root);
        root->mFlags &= ~0x20000;
    }
    for (;;) {
        if (!up) {
            f = n->mFlags;
            if ((f & 8) && (f & 1) && (ctx->mFlags & 2)) {
                u32 vp = (ctx->mpDraw->mTag << 26) >> 27;
                f |= 0x80000;
                n->mFlags = f;
                if (unit->mFlags & 8) {
                    if (((u16)(1 << vp) & n->mViewMask) == 0)
                        n->mFlags = f & ~0x80000;
                } else if (unit->mFlags & 0x10000) {
                    u32 sv = data_00ca8924->mScreenViewports;
                    if (!(vp == (sv & 0xFF) && (f & 0x100)) && !(vp == ((sv << 16) >> 24) && (f & 0x200)))
                        n->mFlags = f & ~0x80000;
                }
            }
            if ((n->mFlags & 0x20) && ctx->mpBuffered == 0) {
                if (n->mpBuffer != 0) {
                    func_0056cc28(ctx->mpDraw, n->mpBuffer, 0);
                    n->mFlags &= ~0x80000;
                } else {
                    ctx->mpBuffered = n;
                    func_00561188(ctx->mpDraw);
                }
            }
            if (n->mFlags & 0x80000) {
                n->vtbl->begin(n, ctx);
                n->vtbl->draw(n, ctx);
                if (n->mFlags & 0x20000) {
                    sortChildren(n);
                    n->mFlags &= ~0x20000;
                }
                if ((n->mFlags & 0x80000) && n->mpChild != 0) {
                    n = n->mpChild;
                    if (n == root)
                        break;
                    continue;
                }
            }
        }
        if (n->mpNext != 0) {
            up = 0;
            if (n->mFlags & 0x80000)
                endNode(n, ctx);
            n = n->mpNext;
        } else {
            if (n->mFlags & 0x80000)
                endNode(n, ctx);
            n = n->mpParent;
            if (n == 0)
                break;
            up = 1;
        }
        if (n == root)
            break;
    }
    root->mFlags &= ~0x80000;
}
