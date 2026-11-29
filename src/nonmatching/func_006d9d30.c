/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0083f5c0(u8 *self, u8 *arg1, s32 arg2);
void uEnemy_vf6(u8 *self);
void func_006d9d30(u8 *self) {
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r1 = self + 0x1000;
    func_0083f5c0(self, temp_r1 + 0xF20, 0);
    temp_r1_2 = self + 0x1C00;
    func_0083f5c0(self, temp_r1_2 + 0x324, 1);
    uEnemy_vf6(self);
    LD(s32, self, 0x15C) = 2;
    temp_r0 = LDP(void, temp_r1, 0xF20);
    if (temp_r0 != NULL) {
        LD(s32, temp_r0, 0x15C) = 0x90;
    }
    temp_r0_2 = LDP(void, temp_r1_2, 0x324);
    if (temp_r0_2 != NULL) {
        LD(f32, temp_r0_2, 0x158) = 2.2f;
        LD(s32, LDP(void, temp_r1_2, 0x324), 0x15C) = 3;
    }
}
