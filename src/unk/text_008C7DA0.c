#include "types.h"
typedef struct E { u8 d[0x20]; } E;
typedef struct P { u8 pad[7]; u8 step; u8 p1[0x600-8]; f32 f600; } P;
typedef struct S { u8 pad[0xd5c]; P *p; } S;
extern E data_00c977e4[];
extern u8 data_00c97824[];
extern s32 func_008fb45c(S *self);
extern void func_008cd8c0(S *self, s32 a, s32 b, s32 c);
extern void func_008fa314(S *self, s32 a, s32 b, s32 c);
extern s32 uPlayerPreview_setupUnit(S *self, E *e, s32 a);
extern void func_008f1348(S *self, s32 a, f32 f);
extern void uPlayerPreview_setJointPos(S *self, void *t);
static void w(S *self, s32 a, f32 f) { func_008f1348(self, a, f); }
void func_008c7da0(S *self, s32 i)
{
    P *p = self->p;
    E *e = &data_00c977e4[i];
    switch (p->step) {
    case 0:
        func_008fa314(self, 0, 1, 0);
        self->p->step = uPlayerPreview_setupUnit(self, e, 0);
        if (i == 1) self->p->f600 = 1.2f;
        break;
    case 1:
        if (func_008fb45c(self)) {
            self->p->step++;
            uPlayerPreview_setupUnit(self, e, 1);
        }
        break;
    case 2:
        if (func_008fb45c(self)) {
            func_008cd8c0(self, 0, 4, 0);
        } else {
            w(self, 0, -1.0f);
            uPlayerPreview_setJointPos(self, data_00c97824);
        }
        break;
    }
}
