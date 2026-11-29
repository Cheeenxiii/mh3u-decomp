#include "types.h"
#include "ptr.h"

u8 func_0082adb0(s32);
s32 func_00843738(s32, u8, u8);
s32 func_00843dd0(s32, u8, u8);
void uEnemy_vf43(u8 *self);
typedef struct Sub { u8 p1[0xdc]; u8 fdc; } Sub;
typedef struct S { u8 pad[0x1a48]; P(Sub) p; } S;
extern s32 func_008559a4(S *self, s32 a);

s32 uEm066_vf64(s32 arg0) {
    u8 *temp_r4;
    u8 *temp_r0;

    temp_r4 = (u8 *)arg0 + 0x1800;
    temp_r4 = temp_r4 + 0x248;
    temp_r0 = *(u8 **)temp_r4;
    if (func_00843738(arg0, *(u8 *)(temp_r0 + 0xDF), *(u8 *)(temp_r0 + 0xE0)) == 0) {
        temp_r0 = *(u8 **)temp_r4;
        if ((func_00843dd0(arg0, *(u8 *)(temp_r0 + 0xDF), *(u8 *)(temp_r0 + 0xE0)) == 0) && (*(u8 *)(*(u8 **)temp_r4 + 0xDC) == 2) && (func_0082adb0(arg0) == 0)) {
            return 1;
        }
    }
    return 0;
}

void func_0080557c(u8 *self) {
    uEnemy_vf43(self);
}

s32 func_00805580(S *self, s32 a)
{
    switch (self->p->fdc) {
    case 0:
        if (a == 5 || a == 6) {
            if ((func_008559a4(self, a) & 1) == 0) return 1;
        }
        break;
    case 2:
        if (a == 3 || a == 4) {
            if ((func_008559a4(self, a) & 1) == 0) return 1;
        }
        break;
    }
    return 0;
}
