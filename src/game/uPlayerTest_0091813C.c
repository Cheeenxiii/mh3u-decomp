#include "types.h"

s32 popRequest(s32, s32);
u32 uPlayerTest_getActionNoFromId();
extern s32 data_00c43360;

s32 func_0091813c(u8 *arg0) {
    u32 var_r0;

    var_r0 = uPlayerTest_getActionNoFromId();
    if (((var_r0 - 0xFF00) - 0xFF) != 0) {
        if (var_r0 & 0x80) {
            var_r0 = (var_r0 & 0x7F) + 0x1B;
            if (var_r0 < 0x24U) {
                return popRequest(data_00c43360, (*(s32 *)((u8 *)(arg0) + 0xD5C)) + ((var_r0 * 4) + 0x4D0));
            }
            return 2;
        }
        if (var_r0 < 0x24U) {
            return popRequest(data_00c43360, (*(s32 *)((u8 *)(arg0) + 0xD5C)) + ((var_r0 * 4) + 0x4D0));
        }
        return 2;
    }
    return 2;
}
