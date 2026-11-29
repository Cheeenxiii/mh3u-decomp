/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct T { u8 p0[5]; u8 f5; u8 p1[10]; u32 f10; u32 f14; u8 p2[4]; P(void) f1c; u8 p3[0x34]; P(void) f54; } T;
typedef struct I { u32 f0; u32 f4; u32 f8; u32 fc; P(void) f10; u8 p[0x24]; s32 f38; P(T) f3c; } I;
typedef struct Ctx { u8 p[0xd8]; P(I) fd8; u32 fdc; P(T) fe0; u32 fe4; s32 fe8; u8 p2[8]; u8 ff4; u8 p3[3]; P(void) ff8; u8 p4[0x2c]; P(void) f128; } Ctx;
typedef struct PMF { P(void) a; s32 b; } PMF;
typedef struct G { u8 p[0x48]; PMF f48; } G;
extern G data_00b3d5e4;
extern s32 checkHitCollision(void *o, void *a, void *self, PMF f, Ctx *c, void *x);
s32 func_00182414(void *self, void *a, T *t, Ctx *c)
{
    I *i = c->fd8;
    u32 m8 = i->f8;
    void *o10 = i->f10;
    u32 m4 = i->f4;
    T *ex = i->f38 == 1 ? i->f3c : 0;
    void *o;
    s32 r = 0;
    if (t->f5) {
        if (t->f1c == 0 || t->f1c != o10) {
            if (t != ex && (m4 & t->f10)) {
                if ((t->f14 & m8) && (o = t->f54) != 0) {
                    c->fe8 = 0;
                    c->fe0 = t;
                    if (c->ff4) a = c->ff8;
                    r = checkHitCollision(o, a, self, data_00b3d5e4.f48, c, c->f128);
                }
            }
        }
    }
    return r;
}
