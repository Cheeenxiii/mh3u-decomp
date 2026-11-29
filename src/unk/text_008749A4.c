#include "types.h"
#include "ptr.h"

extern s32 func_008749a0;
void copyWideString(s32 arg0, s32 arg1, s32 arg2);
s32 getLength(u8 *arg0);

void func_008749a4(u8 *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 == 0) {
        var_r1 = (s32) &func_008749a0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x42C)) = var_r1;
}

void func_008749b8(u8 *arg0, s32 arg1) {
    copyWideString((s32) (arg0 + 0x90), arg1, 0x41);
    if ((u32) getLength((u8 *) arg1) > 0x40U) {
        LD(s16, arg0, 0x110) = 0;
    }
}
