/* Not matching yet: equivalent code, a few instructions differ. */
/* name: cycleCharacterId */
#include "types.h"

void func_002bf6d0(u8 *);
void func_00888db4(int a, int b, int c, int d, float e, float f);
u8 func_0058eae4(s32 arg0, s32 arg1);
extern s32 data_00beb6d0;
extern s32 data_00c3b978;

void uIDMakeCharacter_cycleCharacterId(u8 *arg0, s32 arg1) {
    s32 sp8;
    s32 temp_r1;
    s32 var_r5;

    var_r5 = 2;
    if (func_0058eae4(data_00c3b978, 0x1C) != 2) {
        var_r5 = 1;
    }
    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x26C)) + arg1;
    (*(s32 *)((u8 *)(arg0) + 0x26C)) = temp_r1;
    if (temp_r1 > var_r5) {
        (*(s32 *)((u8 *)(arg0) + 0x26C)) = 0;
    } else if (temp_r1 < 0) {
        (*(s32 *)((u8 *)(arg0) + 0x26C)) = var_r5;
    }
    func_00888db4(sp8, data_00beb6d0, 8, 2, 0.0f, 0.0f);
    func_002bf6d0(arg0);
}
