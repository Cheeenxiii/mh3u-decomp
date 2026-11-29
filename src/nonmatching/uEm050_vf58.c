/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00833e88(u8 *self, s32 arg1, s32 arg2, f32 farg0);
s32 func_00a347bc(u8 *self, s32 arg1);
void uEm033_setTarget(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern P(u8) data_00c42554;

void uEm050_vf58(u8 *self, s8 *arg1, s8 *arg2) {
    u8 *temp_r4;

    temp_r4 = self + 0x1800;
    *arg1 = 0xC;
    *arg2 = 0;
    if (func_00a347bc(data_00c42554, (s32) (LD(u8, LDP(void, temp_r4, 0x248), 0xDA))) != 0xC) {
        uEm033_setTarget((s32) self, 5, 2, 0xA);
        return;
    }
    if (LD(u8, LDP(void, temp_r4, 0x248), 0xDB) != 1) {
        func_00833e88(self, 0, 1, 100.0f);
        return;
    }
    func_00833e88(self, 1, 2, 100.0f);
}
