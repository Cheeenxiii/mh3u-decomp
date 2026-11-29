#include "types.h"
#include "ptr.h"

typedef struct D { u8 p0[5]; u8 step; u8 p1[0x2a2]; union { f32 f; s32 i; } f2a8; } D;
typedef struct S { u8 p[0x1a48]; P(D) d; } S;
extern void func_0083d18c(S *self);
extern s32 uEnemy_calcHomingPos(S *self, s32 a, s32 b);
extern void func_0082d1cc(S *self);
extern void func_0082fe88(S *self, s32 a);
extern void updateGauge_008437f4(S *self, s32 a, f32 f);
extern void func_00828828(S *self, s32 a, s32 b, s32 c);

void func_00690e28(S *self, s32 a, s32 b) {
    D **pd;
    if (b == 1) func_0083d18c(self);
    pd = &self->d;
    switch ((*pd)->step) {
    case 0:
        (*pd)->step = 1;
        func_0082fe88(self, 0);
        { f32 v = 0.0f; if (a == 1) { updateGauge_008437f4(self, 0, v); } else { s32 z = 0; if (a != 2) { v = -500.0f; updateGauge_008437f4(self, z, v); } else { updateGauge_008437f4(self, z, v); { s32 t = (*pd)->f2a8.i; if (t > 0x442f0000) (*pd)->f2a8.f = 700.0f; } } } }
        func_00828828(self, 6, 6, 0);
        break;
    case 1:
        if (uEnemy_calcHomingPos(self, 0, 0x40)) func_0082d1cc(self);
        break;
    }
}

void func_00690f28(S *self, s32 a) {
    D **pd;
    pd = &self->d;
    switch ((*pd)->step) {
    case 0:
        (*pd)->step = 1;
        func_0082fe88(self, 0);
        { f32 v = 0.0f; if (a == 1) { updateGauge_008437f4(self, 0, v); } else { s32 z = 0; if (a != 2) { v = -500.0f; updateGauge_008437f4(self, z, v); } else { updateGauge_008437f4(self, z, v); { s32 t = (*pd)->f2a8.i; if (t > 0x442f0000) (*pd)->f2a8.f = 700.0f; } } } }
        func_00828828(self, 7, 0xa, 0);
        break;
    case 1:
        if (uEnemy_calcHomingPos(self, 0, 0x40)) func_0082d1cc(self);
        break;
    }
}
