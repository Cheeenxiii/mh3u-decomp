/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_005f375c(u8 *self, u8 *arg1, s32 arg2, s32 arg3);
void func_006102e8(s32 arg0, s32 arg1, u8 *arg2);
void updateMatrices();
void func_005d59fc(u8 *arg0) {
    u8 *temp_r1;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r0;

    temp_r4 = arg0 + 0x5000;
    temp_r4_2 = temp_r4 + 0xE8;
    temp_r0 = temp_r4_2 + (LD(s16, arg0 + 0x5000 + 0x1E8, 0x1C) * 8);
    func_005f375c(arg0, temp_r4_2 + 0x4E0, (s32) (LD(u8, temp_r0, 0x171)), (s32) (LD(u16, temp_r0, 0x172)));
    temp_r1 = temp_r4 + 0x4E8 + 0x38;
    updateMatrices((s32) arg0, (s32) temp_r1, 0, 0, (arg0 + 0x5400 + 0x1C8), 0);
    func_006102e8((s32) arg0, (s32) temp_r1, temp_r4_2 + 0x4E0);
}
