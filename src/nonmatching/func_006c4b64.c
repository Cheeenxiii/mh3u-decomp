/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0083f5c0(u8 *self, u8 *arg1, s32 arg2);
void uEnemy_vf6(u8 *self);
void func_006c4b64(u8 *self) {
    u8 *temp_r1;
    u8 *temp_r0;

    temp_r1 = self + 0x1C00;
    func_0083f5c0(self, temp_r1 + 0x388, 0);
    uEnemy_vf6(self);
    LDP(u8, self, 0x1F9C) = (u8 *) (self + 0x1800 + 0x254);
    LD(s32, self, 0x15C) = 2;
    temp_r0 = LDP(void, temp_r1, 0x388);
    if (temp_r0 != NULL) {
        LD(s32, temp_r0, 0x15C) = 0x91;
    }
}
