/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 func_003adbb8();
s32 *func_003adc10(u8 *);
extern s32 data_00b76198;
extern s32 data_00d94338;

s32 **nNetwork_ContextDatabase_createInstance(void) {
    s32 **temp_r4;
    s32 **var_r0;
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&data_00d94338);
    var_r0 = (*(s32 **(**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x2BF0, 0x10, (*(s32 *)((u8 *)(&data_00d94338) + 0x1C)));
    if (var_r0 != NULL) {
        *var_r0 = &data_00b76198;
        temp_r4 = (s32 **)((u8 *)func_003adc10((u8 *)(var_r0 + 4)) - 4);
        func_003adbb8();
        var_r0 = temp_r4;
    }
    return var_r0;
}
