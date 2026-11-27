#include "types.h"

u8 *func_008959c0(s32, s8);
extern u8 *data_00c3b978;
extern s32 data_00c40738;

u8 *func_00524280(void) {
    u8 *var_r0;

    var_r0 = func_008959c0(data_00c40738, (*(s8 *)((u8 *)(data_00c3b978) + 0x2B)));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0xD5C));
    }
    return var_r0;
}
