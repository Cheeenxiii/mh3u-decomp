#include "ptr.h"

typedef struct cDraw cDraw;
typedef union DrawTag {
    struct { u32 display:1; u32 viewport:5; u32 b6:10; u32 passMask:16; } b;
    u32 w;
} DrawTag;
struct cDraw { u8 pad_000[0x1D4]; DrawTag tag; };

typedef struct cUnit cUnit;
typedef void FnUnitDraw(cUnit *u, cDraw *ctx);
struct cUnit {
    P(void) vtbl;              /* 0x00 */
    u32 state:3;               /* 0x04 2 = alive */
    u32 b3:7;
    u32 drawFlags:6;           /* bits 10-15: 0x02 and 0x10 both needed to draw */
    u32 viewMask:10;           /* bits 16-25: viewports this unit is drawn in (1 << sCamera viewport) */
    u32 b26:6;
    u32 passMask;              /* 0x08 tested against the pass bits of cDraw tag (bits 16-31) */
    P(cUnit) next;             /* 0x0C */
    u8 pad_10[8];
    u64 kind;                  /* 0x18 class bits, masked by sUnit's draw filter */
};

typedef struct MoveLine {
    P(char) mName;             /* 0x00 (+4 in the class, vtable first) */
    u32 flags;                 /* 0x04 bit 2: line is drawn */
    P(cUnit) top;              /* 0x08 */
    P(cUnit) bottom;           /* 0x0C */
    f32 mDeltaTime;            /* 0x10 */
    u8 pad_14[4];
} MoveLine;

typedef struct sUnit {
    u8 pad_000[0x18];
    MoveLine mLine[63];        /* 0x018 */
    u8 pad_600[0x14];
    u32 mLineNum;              /* 0x614 */
    u8 pad_618[0xD28 - 0x618];
    u64 mDrawKindMask;         /* 0xD28 */
} sUnit;

extern sUnit *data_00ca898c;
extern void func_0058434c(cDraw *ctx, s32 a, s32 b);
extern void func_00584504(cDraw *ctx, s32 a, s32 b);

static __inline u32 lineDrawn(MoveLine *l)
{
    return (l->flags & 4) >> 2;
}

static __inline s32 kindOk(sUnit *self, cUnit *u)
{
    u64 k, m;
    if (!u)
        return 0;
    k = u->kind;
    m = self->mDrawKindMask;
    return (~m & k) == 0;
}

/* Draw every live unit whose view mask contains the cDraw's current viewport */
void sUnit_vf13(sUnit *self, cDraw *ctx)
{
    u32 pass = ctx->tag.w >> 16;
    u32 vpBit = 1 << ctx->tag.b.viewport;
    u32 i;

    func_0058434c(ctx, 0, 0);
    for (i = 0; i < data_00ca898c->mLineNum; i++) {
        cUnit *u;
        u32 on = lineDrawn(&self->mLine[i]);
        if (on == 0)
            continue;
        u = data_00ca898c->mLine[(u8)i].top;
        while (u) {
            cUnit *next = u->next;
            __pld(next);
            if (u->state == 2 && (~u->drawFlags & 0x12) == 0 && (u->passMask & pass)
                && (vpBit & u->viewMask) && kindOk(self, u))
                VCALL(u, 12, FnUnitDraw)(u, ctx);
            u = next;
        }
    }
    func_00584504(ctx, 0, 0);
}
