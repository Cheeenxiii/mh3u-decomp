/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00833e88(u8 *self, s32 arg1, s32 arg2, f32 farg0);
s32 func_00a347bc(u8 *self, s32 arg1);
extern P(u8) data_00c42554;

void uEm042_vf58(u8 *self, s8 *arg1, s8 *arg2) {
    u8 *temp_r4;
    u8 temp_r0;
    u8 temp_r3;

    temp_r4 = self + 0x1800;
    temp_r3 = LD(u8, LDP(void, temp_r4, 0x248), 3);
    switch (temp_r3) {
    case 44:
        *arg1 = 0xC;
        *arg2 = 2;
        return;
    case 42:
        *arg1 = 0xC;
        *arg2 = 0;
        if (func_00a347bc(data_00c42554, (s32) (LD(u8, LDP(void, temp_r4, 0x248), 0xDA))) == 1) {
            temp_r0 = LD(u8, LDP(void, temp_r4, 0x248), 0xDB);
            switch (temp_r0) {
            case 9:
                func_00833e88(self, 3, 4, 0.0f);
                return;
            case 2:
                func_00833e88(self, 1, 4, 0.0f);
                return;
            case 5:
                func_00833e88(self, 2, 5, 0.0f);
                return;
            case 6:
                func_00833e88(self, 0, 2, 0.0f);
                return;
            }
        }
        break;
    case 43:
        *arg1 = 0xC;
        *arg2 = 1;
        return;
    }
}
