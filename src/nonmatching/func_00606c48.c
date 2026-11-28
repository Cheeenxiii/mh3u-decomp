/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_008959c0(s32, s32);
extern u8 *data_00c3b978;
extern s32 data_00c40738;

s32 func_00606c48(u8 *arg1) {
    s32 var_r0_2;
    u8 *temp_r1;
    u8 *var_r0;

    var_r0 = func_008959c0(data_00c40738, (*(s8 *)((u8 *)(data_00c3b978) + 0x2B)));
    if (var_r0 != NULL) {
        temp_r1 = (*(void **)((u8 *)(arg1) + 0xD5C));
        if ((arg1 == NULL) || ((*(u8 *)((u8 *)(temp_r1) + 2)) == 0x49) && ((*(u8 *)((u8 *)(((*(s32 *)((u8 *)(var_r0) + 0xD5C)) + 0x1400)) + 0x6D)) != 0)) {
            var_r0 = NULL;
            return (s32) var_r0;
        }
        var_r0_2 = (*(u8 *)((u8 *)(temp_r1) + 0xF7)) & 0xC0;
        if (var_r0_2 != 0) {
            var_r0_2 = 1;
        }
        return var_r0_2;
    }
    return (s32) var_r0;
}
