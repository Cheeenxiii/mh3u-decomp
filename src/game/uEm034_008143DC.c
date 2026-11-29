#include "types.h"
#include "ptr.h"
typedef struct V { f32 x, y, z, w; } V;
typedef struct P { u8 pad[5]; u8 step; u8 pad2[0x38 - 6]; V f38; u8 pad3[0x288 - 0x48]; V f288; } P;
typedef struct S { u8 pad[0x1a48]; P(P) p; } S;
extern V *func_00842634(S *self);
extern s32 uEnemy_calcHomingPos(S *self, s32 a, s32 b);
extern s32 func_0083cbf4(S *self);
extern void func_0082d1cc(S *self);
extern void func_0082fe88(S *self, s32 a);
extern void func_00828828(S *self, s32 a, s32 b, s32 c);
extern f32 calcDistance_005852b4(V *a, V *b);
extern void updateGauge_008437f4(S *self, s32 a, f32 v);
extern s32 func_00833628(S *self);
static __inline f32 fmn(f32 a, f32 b) { return a < b ? a : b; }
static __inline void setg(S *self, s32 v) { updateGauge_008437f4(self, 0, (f32)v); }
void func_008143dc(S *self)
{
    V *v = func_00842634(self);
    switch (self->p->step) {
    case 0: {
        f32 x, y;
        self->p->step = 1;
        func_0082fe88(self, 0);
        func_00828828(self, 0xa, 6, 0);
        x = calcDistance_005852b4(&self->p->f38, &self->p->f288) * -0.5f;
 y = -v->y;
 updateGauge_008437f4(self, 0, fmn(y, x));
        break;
    }
    case 1:
        if (uEnemy_calcHomingPos(self, 0, 0x80) && !func_00833628(self)) {
            self->p->step++;
            func_00828828(self, 0xb, 4, 0);
            setg(self, 0);
        }
        break;
    case 2:
        uEnemy_calcHomingPos(self, 0, 0x80);
        if (func_0083cbf4(self))
            func_0082d1cc(self);
        break;
    }
}
