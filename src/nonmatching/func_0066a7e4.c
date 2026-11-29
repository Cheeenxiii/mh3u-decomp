/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00629b44(s32, u8);
u8 func_00669588(void *);
s32 func_00894a84(s32, u16, s32);
extern s32 data_00c40738;
extern s32 data_00c409d0;

void func_0066a7e4(u8 *arg0, u8 *arg1) {
    s32 temp_r7;
    s32 var_r4;
    s32 var_r8;
    u16 var_r0;
    u8 *var_r5;
    u8 *base;

    var_r5 = arg1;
    var_r8 = 0;
    if (func_00629b44(data_00c409d0, *(u8 *)(*(u8 **)(arg0 + 0xD5C) + 0x87B)) == 0) {
        var_r8 = 1;
    }
    if (func_00669588(arg0) != 0) {
        var_r8 = 1;
    }
    var_r4 = 0;
    do {
        base = *(u8 **)(arg0 + 0xD5C);
        temp_r7 = (var_r4 * 4) + 0x3DA;
        if ((func_00894a84(data_00c40738, *(u16 *)(base + temp_r7), 2) == 0) || (var_r8 != 0)) {
            var_r0 = 0;
            *(u16 *)(var_r5 + 0) = 0U;
        } else {
            *(u16 *)(var_r5 + 0) = *(u16 *)(base + temp_r7);
            var_r0 = *(u16 *)(base + (var_r4 * 4) + 0x3DC);
        }
        var_r4 += 1;
        *(u16 *)(var_r5 + 2) = var_r0;
        var_r5 += 4;
    } while (var_r4 < 0xC);
}
