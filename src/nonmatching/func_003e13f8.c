/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0051c5bc(s32, u8);
s32 nID_cTouchManager_update(s32, s32 *);
extern s32 data_00c406a0;

void func_003e13f8(s32 arg0) {
    s32 sp0;
    s32 temp_r6;
    u32 var_r4;
    u8 var_r1;
    u8 *temp_r0;

    sp0 = 0;
    temp_r6 = nID_cTouchManager_update(arg0 + 0x3B8, &sp0);
    var_r4 = 0;
    do {
        temp_r0 = (*(void **)((u8 *)((arg0 + (var_r4 * 4))) + 0x208));
        if ((temp_r0 != NULL) && ((*(s32 *)((u8 *)(temp_r0) + 0x68)) == sp0)) {
            switch (temp_r6) {
            case 2:
                var_r1 = var_r4 + 0x25;
block_8:
                func_0051c5bc(data_00c406a0, var_r1);
                break;
            case 7:
                var_r1 = 0x34;
                goto block_8;
            }
        }
        var_r4 += 1;
    } while (var_r4 < 4U);
}
