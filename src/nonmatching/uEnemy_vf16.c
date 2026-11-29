/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_005c0354(s32 arg0, s32 arg1);
void func_0088ad88(s32 arg0, s32 arg1);
extern s32 data_00beb6d0;
extern s32 data_00c1bff8;

void uEnemy_vf16(u8 *self) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r0 = LD(s32, self, 4);
    if (((u32) (temp_r0 & 0x2000) >> 0xD) == 0) {
        temp_r1 = temp_r0 & 7;
        if ((temp_r1 != 2) && (temp_r1 != 1)) {

        } else {
            LD(s32, self, 4) = (s32) ((temp_r0 & ~7) | 3);
        }
    }
    *LDP(s8, self, 0x1A48) = 0;
    func_0088ad88(data_00beb6d0, (s32) self);
    func_005c0354(data_00c1bff8, (s32) self);
}
