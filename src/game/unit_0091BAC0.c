#include "types.h"

u16 *func_00895594(s32, s32);
extern s32 data_00c40738;

u16 *func_0091bac0(u8 *arg0) {
    u16 *var_r0;

    var_r0 = func_00895594(data_00c40738, (*(s32 *)((u8 *)(arg0) + 0xD5C)) + 0x3B0);
    if (var_r0 != NULL) {
        if (*var_r0 == 0x11) {
            return (u16 *)1;
        }
        var_r0 = NULL;
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
