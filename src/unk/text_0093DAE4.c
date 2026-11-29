#include "types.h"

s32 readRingBuffer_0093d938(u8 *arg0);
s32 memcpy_0010ad38(s32, s32, s32);

void readRingBuffer_0093dae4(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r7;
    s32 var_r0;
    s32 var_r5;
    s32 var_r6;
    u32 temp_r1;

    var_r6 = arg1;
    var_r5 = arg2;
    readRingBuffer_0093d938(arg0);
    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0xC));
    if ((u32) ((((*(s32 *)((u8 *)(arg0) + 0x10)) - temp_r0) + 0x80000000) & ~0x80000000) >= (u32) (var_r5 + arg3)) {
        temp_r1 = (*(u32 *)((u8 *)(arg0) + 8));
        var_r0 = (temp_r0 + arg3) & (temp_r1 - 1);
        if ((u32) (var_r0 + var_r5) >= temp_r1) {
            temp_r7 = temp_r1 - var_r0;
            memcpy_0010ad38(var_r0 + (*(s32 *)((u8 *)(arg0) + 4)), var_r6, temp_r7);
            var_r0 = 0;
            var_r5 -= temp_r7;
            var_r6 += temp_r7;
        }
        memcpy_0010ad38(var_r0 + (*(s32 *)((u8 *)(arg0) + 4)), var_r6, var_r5);
    }
}
