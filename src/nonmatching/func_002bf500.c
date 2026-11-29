/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct { s32 x, y; } Pt;
typedef struct { f32 x, y, z, w; } F4;
typedef struct { s32 l, t, r, b; } Rc;
typedef struct S { u8 pad[0x298]; s32 sel; u8 pad2[0x170c8 - 0x29c]; P(void) o[4]; } S;
extern s32 func_0051ca28(void);
extern s32 func_0051d214(void);
extern void func_0051cae8(Pt *out);
extern void *func_00a2dd50(void *o, s32 id, s32 f);
extern void *func_003e522c(void *o, s32 n);
extern void func_00535ddc(F4 *out, void *o);
extern void func_005359e4(Rc *out, void *o);
extern void add(Rc *rc, Pt *p);
extern s32 contains_00a33124(Rc *rc, Pt *p);
static __inline Pt mk(s32 x, s32 y) { Pt p; p.x = x; p.y = y; return p; }
s32 func_002bf500(S *self)
{
    s32 id = 0xb;
    if (func_0051ca28() == 0 && self->sel >= 0 && func_0051d214() == 0) {
        s32 id = 0xb;
        Pt touch;
        void *o, *a, *b;
        func_0051cae8(&touch);
        switch (self->sel) {
        case 1: o = self->o[1]; break;
        case 2: o = self->o[2]; break;
        case 3: o = self->o[3]; break;
        default: o = self->o[0]; break;
        }
        a = func_00a2dd50(o, id, 1);
        if (a) {
            b = func_003e522c(a, 8);
            if (b) {
                F4 fp;
                Rc rc;
                Pt p;
                func_00535ddc(&fp, a);
                func_005359e4(&rc, b);
                p = mk((s32)fp.x, (s32)fp.y);
                add(&rc, &p);
                if (contains_00a33124(&rc, &touch)) {
                    s32 r = self->sel;
                    self->sel = -1;
                    return r;
                }
            }
        }
    }
    return -1;
}
