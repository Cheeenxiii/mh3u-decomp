/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_00547dac(s32);
extern s32 data_00c40768;

u16 func_0084d704(void) {
    u8 *var_r0;

    var_r0 = func_00547dac(data_00c40768);
    if (var_r0 != NULL) {
        var_r0 = (u8 *)(*(u16 *)(var_r0 + 0xC6));
    } else {
        var_r0 = (u8 *)-1;
    }
    return (u16)(s32)var_r0;
}
