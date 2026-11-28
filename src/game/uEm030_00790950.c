#include "types.h"

s32 cMHSoundSequence_vf6(u8 *);
s32 func_00828560(u8 *);
s32 func_008858f8(s32);
u8 *func_008959c0(s32, s8);
extern s32 data_00c39f90;
extern u8 *data_00c3b978;
extern s32 data_00c40738;
extern u8 *data_00c42554;

void uEm030_vf40(u8 *arg0) {
    u8 *temp_r0;
    u8 *temp_r1;
    s32 temp_r2;

    if (((*(u8 *)((u8 *)(arg0) + 0xC71)) != 0) && (((*(u8 *)((u8 *)(data_00c3b978) + 0x29)) != 3) || (func_00828560(arg0) != 0)) && ((func_008858f8(data_00c39f90) == 0) || ((*(s8 *)((u8 *)(arg0) + 0x1139)) != -1)) && (((*(u8 *)((u8 *)(data_00c3b978) + 0x15D)) != 1) || ((*(u8 *)((u8 *)(data_00c42554) + 0xEE)) != 0xB) || (temp_r0 = func_008959c0(data_00c40738, (*(s8 *)((u8 *)(data_00c3b978) + 0x2B))), (temp_r0 == NULL)) || ((temp_r1 = *(u8 **)((u8 *)(temp_r0) + 0xD5C)), temp_r2 = *(s32 *)((u8 *)(temp_r1) + 0xD8), temp_r2 >= 0x457A0000))) {
        cMHSoundSequence_vf6(arg0 + 0xC00 + 0xE8);
    }
}
