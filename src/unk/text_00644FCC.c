#include "types.h"

s32 func_00645020(s32, u8, u8, s32);

s32 func_00644fcc(s32 arg0, u8 *arg1, s32 arg2) {
    u8 *temp_r1; void * vv3;

    if (arg1 == NULL) {
        return 0;
    }
    temp_r1 = (*(void **)((u8 *)(arg1) + 0xD5C));
    vv3 = (*(void **)((u8 *)((*(void **)((u8 *)(temp_r1) + 0xC))) + 0xD5C)); return func_00645020(arg0, (*(u8 *)((u8 *)(vv3) + 0x55)), (*(u8 *)((u8 *)(temp_r1) + 0x54)), arg2);
}

s32 func_00644ffc(s32 arg0, u8 *arg1, s32 arg2) {
    u8 *temp_r1;

    if (arg1 == NULL) {
        return 0;
    }
    temp_r1 = (*(void **)((u8 *)(arg1) + 0xD5C));
    return func_00645020(arg0, (*(u8 *)((u8 *)(temp_r1) + 0x55)), (*(u8 *)((u8 *)(temp_r1) + 0x56)), arg2);
}
