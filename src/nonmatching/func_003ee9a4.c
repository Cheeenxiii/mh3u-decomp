/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateFarmId */
#include "types.h"

s32 func_0051c5bc(s32, s32);
s32 func_0051c918(u8 *);
s32 nID_cTouchManager_update(s32, s32 *);
extern s32 data_00c406a0;

void func_003ee9a4(s32 arg0) {
    s32 sp0;
    s32 var_r4;
    u8 *temp_r6;

    sp0 = 0;
    nID_cTouchManager_update(arg0 + 0x1E8, &sp0);
    var_r4 = 0;
    do {
        temp_r6 = (u8 *)(arg0 + (var_r4 * 8));
        if (((*(s32 *)((u8 *)((*(void **)((u8 *)(temp_r6) + 0x2D8))) + 0x68)) == sp0) && (func_0051c918((u8 *)(arg0 + 0x1E8)) == 2)) {
            func_0051c5bc(data_00c406a0, 0x15);
        }
        if (((*(s32 *)((u8 *)((*(void **)((u8 *)(temp_r6) + 0x2DC))) + 0x68)) == sp0) && (func_0051c918((u8 *)(arg0 + 0x1E8)) == 2)) {
            func_0051c5bc(data_00c406a0, 0x16);
        }
        var_r4 += 1;
    } while (var_r4 < 2);
}
