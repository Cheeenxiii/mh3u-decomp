#include "types.h"
#include "ptr.h"

extern void uEnemy_vf6(void *self);
typedef struct D { u8 p0[5]; u8 step; } D;
typedef struct S { u8 p[0x1a48]; P(D) d; } S;
extern u8 data_00b10238[];
extern void updateInterpolate(S *self, f32 f);
extern s32 func_0082d430(S *self, void *a);
extern void setState_0082a06c(S *self, s32 a, s32 b);
extern void func_0082fe88(S *self, s32 a);
extern void uEnemy_startRoar(S *self, s32 a, s32 b, s32 c, s32 d);
extern void updateGauge_008437f4(S *self, s32 a, f32 f);
extern s32 uEnemy_calcHomingPos(S *self, s32 a, s32 b);
extern s32 func_0083cbf4(S *self);
extern void uEm066_applyDamage(S *self, void *a, s32 b, s32 c, s32 d);

void uEm066_vf6(void *self)
{
    uEnemy_vf6(self);
    LD(u32, self, 0x15c) = 1;
}

void uEm066_updateDeath_00805b70(S *self) {
    D **pd = &self->d;
    switch ((*pd)->step) {
    case 0:
        (*pd)->step = 1;
        func_0082fe88(self, 2);
        uEnemy_startRoar(self, 0x37, 0x14, 0, 1);
        updateGauge_008437f4(self, 0x12, -1500.0f);
        break;
    case 1: {
        s32 r = uEnemy_calcHomingPos(self, 0, 0x80);
        updateInterpolate(self, 5.0f);
        if (r) {
            (*pd)->step++;
            uEnemy_startRoar(self, 0x2f, 0xa, 0, 1);
        }
        break;
    }
    case 2:
        if (func_0083cbf4(self)) {
            (*pd)->step++;
            uEm066_applyDamage(self, data_00b10238, 0, 1, 0);
        }
        break;
    case 3:
        updateInterpolate(self, 3.0f);
        if (func_0082d430(self, data_00b10238)) setState_0082a06c(self, 0xd, 2);
        break;
    }
}
