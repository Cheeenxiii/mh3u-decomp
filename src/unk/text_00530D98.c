#include "types.h"

s32 func_009a3c58(s32, s32);



void func_00530d98(u8 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    if ((*(s32 *)((u8 *)(arg0) + 0x90)) != 0) {
        func_009a3c58(*(s32 *)((u8 *)(arg0) + 0x90), arg1);
    }
    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x94));
    if (temp_r0 != 0) {
        func_009a3c58(temp_r0, arg1);
    }
    temp_r0_2 = (*(s32 *)((u8 *)(arg0) + 0x8c));
    if (temp_r0_2 != 0) {
        func_009a3c58(temp_r0_2, arg1);
    }
}
