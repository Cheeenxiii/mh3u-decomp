/* Not matching yet: equivalent code, a few instructions differ. */
/* name: createEntry */
#include "types.h"

u8 *clearEntry(s32);
extern s32 data_00beb6b0;

u8 *func_002cfd38(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *var_r0;
    s32 var_r3;
    s32 var_r1;

    if (arg0 == NULL) {
        return NULL;
    }
    var_r0 = clearEntry(data_00beb6b0);
    if (var_r0 == NULL) {
        return NULL;
    }
    var_r1 = (*(s32 *)(arg0 + 0xD5C));
    if (arg1 == 0) {
        var_r3 = 1;
    } else if (arg1 == 1) {
        (*(s32 *)(var_r0 + 8)) = 2;
        goto store;
    } else if (arg1 == 2) {
        var_r3 = 3;
    } else {
        return NULL;
    }
    (*(s32 *)(var_r0 + 8)) = var_r3;
store:
    (*(s32 *)(var_r0 + 4)) = var_r1;
    (*(u8 *)(var_r0 + 1)) = 2;
    (*(s32 *)(var_r0 + 0x204)) = arg2;
    (*(u8 **)(arg0 + arg1 * 4 + 0x2690)) = var_r0;
    return var_r0;
}
