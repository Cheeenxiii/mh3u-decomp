/* Not matching yet: equivalent code, a few instructions differ. */
/* name: getItemFlag */
#include "types.h"

u8 func_00630f88(s32 arg0, u8 *arg1, u32 arg2) {
    u8 *var_r1;
    u8 *temp_r0;
    u8 val;

    var_r1 = arg1;
    if (var_r1 == NULL) {
        var_r1 = *(void **)((u8 *)((*(void **)((u8 *)((arg0 + 0xAC00)) + 0x398))) + 0x3C);
        if (var_r1 == NULL) {
            return 0;
        }
    }
    val = *(u8 *)(((arg2 * 0xB) + var_r1) + 0x1E8);
    if (val != 0) {
        return val;
    }
    if (arg2 >= 2U) {
        return 0;
    }
    temp_r0 = var_r1 + (arg2 * 8);
    if ((*(s32 *)((u8 *)(temp_r0) + 0x228)) & 0x4401) {
        if ((*(s32 *)((u8 *)(var_r1) + 0x1E0)) & 5) {
            return (u8) (*(u16 *)((u8 *)(temp_r0) + 0x22C));
        }
    }
    return 0;
}
