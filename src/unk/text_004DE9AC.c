#include "types.h"

s32 setFlags_00535d70(u8 *, s32, s32);

void release_004de9ac(u8 *arg0, s32 arg1) {
    s32 var_r4;

    setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x4E0)), 0);
    setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x4E4)), 0);
    var_r4 = 0;
    do {
        setFlags_00535d70(arg0, (*(s32 *)((u8 *)((arg0 + (var_r4 * 4))) + 0x504)), 0);
        var_r4 += 1;
    } while (var_r4 < 0x16);
    if (arg1 != 0) {
        setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x504)), 1);
    }
}
