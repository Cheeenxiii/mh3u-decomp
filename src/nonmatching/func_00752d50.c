/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0074e52c(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00828e24(u8 *self);
void func_0082fe88(void *self, u32 state);
s32 func_0083cbf4(u8 *arg0);
void uEnemy_startRoar(void *self, u16 id, s32 a, s32 b, u32 c /*stack word, copied via s18 into callee stack*/);
void func_00752d50(u8 *arg0, s32 arg3) {
    u8 temp_r2;
    u8 temp_r2_2;
    u8 *temp_r1;

    temp_r1 = LDP(void, arg0, 0x1A48);
    temp_r2 = LD(u8, temp_r1, 0xE0);
    switch ((u32) temp_r2) {
    case 0:
        temp_r2_2 = LD(u8, temp_r1, 5);
        switch (temp_r2_2) {
        case 1:
            if (func_0083cbf4(arg0) == 0) {
                return;
            }
            func_00828e24(arg0);
            return;
        case 0:
            LD(u8, temp_r1, 5) = 1U;
            func_0082fe88(arg0, 2U);
            uEnemy_startRoar(arg0, 0x32U, 0x28, 0, 3U);
            return;
        }
        break;
    case 1:
        func_0074e52c((s32) arg0, 0, (s32) temp_r2, arg3);
        return;
    case 2:
        func_0074e52c((s32) arg0, 1, (s32) temp_r2, arg3);
        return;
    }
}
