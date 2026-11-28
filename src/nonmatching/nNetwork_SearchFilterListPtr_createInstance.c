/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 forEach(u8 *, s32 *, s32, s32);
extern s32 data_00b76378;
extern s32 data_00d946d8;
extern s32 func_0094549c;

u8 *nNetwork_SearchFilterListPtr_createInstance(void) {
    void **temp_r0;
    u8 *var_r0;
    u8 *var_r1;

    temp_r0 = MtDTI_allocator(&data_00d946d8);
    var_r0 = (*(u8 *(**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x88, 0x10, (*(s32 *)((u8 *)(&data_00d946d8) + 0x1C)));
    if (var_r0 != NULL) {
        var_r1 = var_r0;
        *var_r1 = (s32)&data_00b76378;
        var_r1 = var_r1 + 4;
        *var_r1 = 0;
        var_r0 = (u8 *)(forEach(var_r1 - 0, &func_0094549c, 0x10, 8) - 8);
    }
    return var_r0;
}
