#include "types.h"

s32 findObjectById(s32, s32 *);
extern s32 data_00c3b978;
extern s32 aStartMenu_DTI;

s32 func_00a3a900(s32 arg0, s32 arg1, s32 arg2) {
    u8 temp_r0;

    if ((findObjectById(data_00c3b978, &aStartMenu_DTI) == 0) && ((*(s32 *)((u8 *)((arg0 + (arg1 * 4))) + 0x231C)) == arg2)) {
        return 0;
    }
    temp_r0 = (*(u8 *)((u8 *)((arg0 + arg1)) + 0x2280));
    if ((temp_r0 != 1) && (temp_r0 != 0)) {
        return -1;
    }
    return 1;
}
