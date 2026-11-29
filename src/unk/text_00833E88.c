#include "types.h"
#include "ptr.h"
typedef struct { f32 x, y, z, w; } V3;
typedef struct P { u8 pad0[3]; u8 f3; u8 pad4[6]; u8 fa; u8 padb[0x2d]; V3 f38; u8 pad48[0x38]; s32 f80; s32 f84; s32 f88; u8 pad8c[0x4f]; u8 fdb; u8 paddc[0x1ac]; V3 f288; u8 pad298[0x1f]; u8 f2b7; f32 f2b8; } P;
typedef struct S { u8 pad[0x1a48]; P(P) p; } S;
extern P(void) data_00c1bff8;
extern void *func_00a33b50(void *g, s32 a, s32 b);
extern void uCharacter_getJointPos(S *self, void *o, s32 j, V3 *out);
extern void uEm033_setTarget(S *self, s32 a, s32 b, s32 c);
extern void uEm066_calcHomingPos(S *self, s32 a);
extern s32 calcAngle_00584cd8(V3 *a, V3 *b);
void func_00833e88(S *self, s32 joint, s32 c, f32 t)
{
    P **pp = &self->p;
    if (joint != 0xff) {
        P *p = *pp;
        s32 j;
        V3 *o;
        o = &p->f38;
        j = joint | (p->fdb << 8);
        uCharacter_getJointPos(self, func_00a33b50(data_00c1bff8, p->f3, p->fa), j, o);
    }
    if (t > 0.0f) {
        (*pp)->f2b7 = 1;
        (*pp)->f2b8 = t;
    } else {
        (*pp)->f2b7 = 0;
        (*pp)->f2b8 = 0.0f;
    }
    uEm033_setTarget(self, 5, 8, c);
    uEm066_calcHomingPos(self, 0);
    if (joint != 0xff) {
        (*pp)->f80 = 0;
        (*pp)->f84 = calcAngle_00584cd8(&(*pp)->f38, &(*pp)->f288);
        (*pp)->f88 = 0;
    }
}
