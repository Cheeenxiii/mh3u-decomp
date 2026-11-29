/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0082d6a0(u8 *arg0);
s32 func_00a33b50(u8 *self, s32 arg1, s32 arg2);
extern P(u8) data_00c1bff8;

void uEnemy_vf6(u8 *self) {
    s32 temp_r0_2;
    u8 *temp_r0;

    temp_r0 = LDP(void, self, 0x1A48);
    temp_r0_2 = func_00a33b50(data_00c1bff8, (s32) (LD(u8, temp_r0, 3)), (s32) (LD(u8, temp_r0, 0xA)));
    if ((temp_r0_2 != 0) && (*(s32 *)temp_r0_2 & 1)) {
        LD(s32, self, 4) = (s32) ((LD(s32, self, 4) | 0x400) & ~0x800);
        return;
    }
    func_0082d6a0(self);
}
