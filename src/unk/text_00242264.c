#include "types.h"

s32 func_00194ee0(u8 *, s32);
s32 setPartsColor(u8 *, s32, s32);
s32 findItemIndexByType(u8 *, s32);
extern u8 *data_00c3b978;

void func_00242264(s32 arg0, s32 arg1, s32 arg2) {
    u8 *temp_r4;

    temp_r4 = (*(void **)((u8 *)((arg0 + (arg2 * 4))) + 8));
    if ((*(s32 *)((u8 *)(temp_r4) + 0xF8)) != 0) {
        if ((*(u8 *)((u8 *)(data_00c3b978) + 0x388)) == 4) {
            func_00194ee0(temp_r4, findItemIndexByType(temp_r4, 3));
        }
        setPartsColor(temp_r4, 3, arg1);
    }
}
