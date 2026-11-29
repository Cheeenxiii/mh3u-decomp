/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_003d5b44(u8 *arg0);
void func_003d99a0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 data_00c43360;

void func_003d7224(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r3_2;
    s32 var_r0;
    u8 *temp_r3;

    var_r0 = 0;
    if (arg1 >= 2) {
        return;
    }
    temp_r3 = (u8 *) (data_00c43360 + 0x18 + (arg1 * 4));
    if (arg2 != 0) {
        var_r0 = 0xFF;
    }
    temp_r3_2 = LD(s32, temp_r3, 0x73E8) & ~0xFF;
    LD(s32, temp_r3, 0x73E8) = (s32) (var_r0 | temp_r3_2);
    func_003d99a0(arg0, arg1, arg2, temp_r3_2);
    func_003d5b44((u8 *) arg0);
}
