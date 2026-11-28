/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00590ebc(s32);
extern s32 data_00c3b978;

s32 func_00887e7c(u8 *arg0) {
    s32 var_r0;
    u8 var_r0_2;

    var_r0 = func_00590ebc(data_00c3b978);
    if (var_r0 != 0) {
        if ((*(u8 *)((u8 *)(arg0) + 0xE0)) == 0) {
            var_r0_2 = (*(u8 *)((u8 *)((arg0 + 0x14)) + 2));
        } else {
            var_r0_2 = (*(u8 *)((u8 *)((*(void **)((u8 *)((arg0 + ((*(u8 *)((u8 *)(arg0) + 0x4F)) << 5))) + 0x64))) + 0xD));
        }
        switch (var_r0_2) {
        case 0x3E:
        case 0x43:
            /* fallthrough */
        case 0x47:
        case 0xFF:
            var_r0 = 1;
            /* Duplicate return node #12. Try simplifying control flow for better match */
            return var_r0;
        default:
            return 0;
        }
    } else {
        return var_r0;
    }
}
