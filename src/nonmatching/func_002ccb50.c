/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 forEach(s32, s32 *, s32, s32);
extern s32 data_00caa000;
extern s32 data_00caa004;
extern s32 data_00d69b08;
extern s32 func_002cbe1c;

void func_002ccb50(void) {
    s32 var_r0;
    s32 var_r1;
    s32 var_r2;

    var_r0 = (*(s32 (**)(void **, s32, s32))((u8 *)(*(*(void ***)((u8 *)(&data_00d69b08) + 0x30))) + 0x20))((*(void ***)((u8 *)(&data_00d69b08) + 0x30)), 0x3FC0, 0x10);
    if (var_r0 != 0) {
        var_r0 = forEach(var_r0, &func_002cbe1c, 0x20, 0x1FE);
    }
    var_r2 = 0;
    var_r1 = var_r2;
    do {
        *(s32 *)((u8 *)(&data_00caa004) + (var_r1 << 2)) = var_r0 + (var_r2 << 5);
        var_r1++;
    } while (var_r1 < 2);
    data_00caa000 = 0;
}
