/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_007f36d8(s32 arg0, s32 arg1, f32 farg0);
void func_0083f5c0(u8 *self, u8 *arg1, s32 arg2);
void uEnemy_vf6(u8 *self);
void func_007f9260(u8 *self) {
    u8 *temp_r1;
    u8 *temp_r0;

    temp_r1 = self + 0x1000;
    func_0083f5c0(self, temp_r1 + 0xF60, 0);
    uEnemy_vf6(self);
    LD(s32, self, 0x15C) = 1;
    temp_r0 = LDP(void, temp_r1, 0xF60);
    if (temp_r0 != NULL) {
        LD(s32, temp_r0, 0x15C) = 0x8F;
    }
    func_007f36d8((s32) self, 1, 3.4028235e38f);
}
