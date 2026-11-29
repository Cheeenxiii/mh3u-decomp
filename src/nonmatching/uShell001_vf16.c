/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00166c10(u8 *self, s32 arg1);
void func_0086e750(u8 *arg0);
extern P(u8) data_00ca8920;

void uShell001_vf16(u8 *self) {
    s32 temp_r0;
    s32 temp_r1;

    LD(s8, LDP(void, self, 0x30), 4) = 3;
    LD(s8, LDP(void, self, 0x30), 1) = 0;
    func_0086e750(self);
    func_00166c10(data_00ca8920, LD(s32, self, 0x42C));
    temp_r0 = LD(s32, self, 4);
    if (((u32) (temp_r0 & 0x2000) >> 0xD) == 0) {
        temp_r1 = temp_r0 & 7;
        if ((temp_r1 != 2) && (temp_r1 != 1)) {
            return;
        }
        LD(s32, self, 4) = (s32) ((temp_r0 & ~7) | 3);
    }
}
