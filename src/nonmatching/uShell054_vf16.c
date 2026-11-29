/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00166c10(u8 *self, s32 arg1);
extern P(u8) data_00ca8920;

void uShell054_vf16(u8 *self) {
    s32 temp_r0;
    s32 temp_r1;

    func_00166c10(data_00ca8920, LD(s32, self, 0x44C));
    func_00166c10(data_00ca8920, LD(s32, self, 0x450));
    LD(s32, self + 0x400, 0x4C) = -1;
    LD(s32, self, 0x450) = -1;
    temp_r0 = LD(s32, self, 4);
    if (((u32) (temp_r0 & 0x2000) >> 0xD) == 0) {
        temp_r1 = temp_r0 & 7;
        if ((temp_r1 != 2) && (temp_r1 != 1)) {
            return;
        }
        LD(s32, self, 4) = (s32) ((temp_r0 & ~7) | 3);
    }
}
