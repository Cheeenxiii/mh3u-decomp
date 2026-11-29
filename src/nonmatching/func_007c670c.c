/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_007ce94c(s32 arg0);
void func_00828828(s32 arg0, u8 *arg1, s32 arg2, u8 *arg3);
f32 func_0082fe88(s32 arg0, s32 arg1);
s32 func_0083cbf4(u8 *arg0);
s32 func_0082d1cc(u8 *);

void func_007c670c(u8 *arg0) {
    u8 *temp_r4;
    u8 *temp_r5;
    u8 temp_r0;
    u8 temp_r2;
    u8 *temp_r0_2;
    u8 *temp_r1;

    temp_r4 = arg0 + 0x1800;
    temp_r1 = LDP(void, temp_r4, 0x248);
    temp_r2 = LD(u8, temp_r1, 0xE0);
    switch (temp_r2) {
    case 0:
    case 1:
        /* fallthrough */
    case 3:
        func_007ce94c((s32) arg0);
        return;
    case 2:
        temp_r0 = LD(u8, temp_r1, 5);
        temp_r5 = arg0 + 0x1000;
        switch (temp_r0) {
        case 2:
            if (func_0083cbf4(arg0) != 0) {
                LD(u8, LDP(void, temp_r4, 0x248), 5) = 1U;
                func_00828828((s32) arg0, (u8 *)3, 0xC, NULL);
                LD(u8, temp_r5, 0xE70) = 0U;
            }
            return;
        case 0:
            func_0082fe88((s32) arg0, 0);
            if (LD(u8, temp_r5, 0xE70) != 1) {
                temp_r0_2 = LDP(void, temp_r4, 0x248);
                LD(u8, temp_r0_2, 5) = (u8) (LD(u8, temp_r0_2, 5) + 1);
                func_00828828((s32) arg0, (u8 *)3, 8, NULL);
                LD(u8, temp_r5, 0xE70) = 0U;
                return;
            }
            LD(u8, LDP(void, temp_r4, 0x248), 5) = 2U;
            func_00828828((s32) arg0, (u8 *)6, 4, NULL);
            return;
        case 1:
            if (func_0083cbf4(arg0) != 0) {
                func_0082d1cc(arg0);
                return;
            }
            break;
        }
        break;
    }
}
