/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0088d8f0(s32 arg0, s32 arg1);
extern s32 data_00beb6d0;

void func_00673eb8(u8 *self) {
    s32 temp_r1;
    s32 temp_r2;

    temp_r1 = LD(s32, self, 4);
    if (((u32) (temp_r1 & 0x2000) >> 0xD) == 0) {
        temp_r2 = temp_r1 & 7;
        if ((temp_r2 != 2) && (temp_r2 != 1)) {

        } else {
            LD(s32, self, 4) = (s32) ((temp_r1 & ~7) | 3);
        }
    }
    *LDP(s8, self, 0xD5C) = 0;
    func_0088d8f0(data_00beb6d0, (s32) self);
}
