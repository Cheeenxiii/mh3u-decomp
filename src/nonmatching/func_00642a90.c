/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_001604c8(s32 arg0, s32 arg1, u16);
u8 * func_0062887c(s32 arg0);
s32 func_00629e54(s32 arg0);
extern s32 data_00c409d0;
extern s32 data_00ca8920;

void func_00642a90(s32 arg0, s32 arg1, u32 arg2) {
    u16 temp_r0;
    u16 temp_r2;
    u8 *temp_r7;
    u8 *temp_r1;

    if (arg2 >= 0x10U) {
        return;
    }
    if (arg1 != 0) {
        return;
    }
    temp_r1 = (u8 *) (arg0 + 0x2B18);
    temp_r0 = (u16) (1 << arg2);
    temp_r2 = LD(u16, temp_r1, 0x5A);
    if (!(temp_r2 & temp_r0)) {
        LD(u16, temp_r1, 0x5A) = (u16) (temp_r0 | temp_r2);
        func_001604c8(data_00ca8920, (s32) arg2, temp_r2);
    }
    temp_r7 = func_0062887c(data_00c409d0);
    LD(s32, arg0 + 0x18 + (arg2 * 4) + 0x2800, 0x35C) = (s32) (temp_r7 - func_00629e54(data_00c409d0));
}
