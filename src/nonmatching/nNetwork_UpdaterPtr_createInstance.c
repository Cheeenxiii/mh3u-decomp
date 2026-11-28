/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 forEach(u8 *, s32 *, s32);
extern s32 data_00b75894;
extern s32 data_00d94718;
extern s32 func_00944e74;

u8 *nNetwork_UpdaterPtr_createInstance(void) {
    void **temp_r0;
    u8 *var_r0;

    temp_r0 = MtDTI_allocator(&data_00d94718);
    var_r0 = (*(u8 *(**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x48, 0x10, (*(s32 *)((u8 *)(&data_00d94718) + 0x1C)));
    if (var_r0 != NULL) {
        (*(s32 **)((u8 *)(var_r0) + 0)) = &data_00b75894;
        (*(s32 *)((u8 *)(var_r0) + 4)) = 0;
        var_r0 = (u8 *)(forEach(var_r0 + 4 + 4, &func_00944e74, 8) - 8);
    }
    return var_r0;
}
