/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_008338d0(s32 arg0);
void func_00833a04(u8 *self, s32 arg1, s32 arg2);

void uEm030_vf52(u8 *self, s32 arg1, s32 arg2) {
    s32 var_z;

    u8 *temp_r4;
    u8 *temp_r1_2;

    temp_r4 = self + 0x1C00 + 0x26C;
    if (arg1 != 1) {
        if ((arg1 != 0xA) && (var_z = arg1 == 0xB, (arg1 != 0xB))) {

        } else {
            var_z = LD(u8, temp_r4, 9) == 1;
        }
        if (var_z && (func_008338d0((s32) self) == 0)) {
            LD(u8, temp_r4, 9) = 0U;
        }
    } else {

        switch (arg2) {
        case 19:
            temp_r1_2 = LDP(void, (u8 *)(self + 0x1800), 0x248);
            if ((LD(u8, temp_r1_2, 0x37F) == 2) && (LD(u8, temp_r1_2, 0x380) == 1)) {
                func_00833a04(self, 4, 0);
                return;
            }
            return;
        case 16:
            if (LD(u8, LDP(void, (u8 *)(self + 0x1800), 0x248), 0x37F) == 3) {
                return;
            }
            break;
        }
    }
}
