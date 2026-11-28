/* Not matching yet: equivalent code, a few instructions differ. */
/* name: createInstance */
#include "types.h"

void **func_00105828(s32 *);
s32 func_00147a88(u8 *);
s32 func_0043dc48(s32);
extern s32 data_00b6ba5c;
extern s32 data_00d94d58;

s32 **sCollision_cSbcArrayBP_cDBVTMaster_createInstance(void) {
    s32 **var_r0;
    void **temp_r0;
    s32 *base;

    temp_r0 = func_00105828(&data_00d94d58);
    var_r0 = (*(s32 **(**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x1A8, 0x10, (*(s32 *)((u8 *)(&data_00d94d58) + 0x1C)));
    if (var_r0 != NULL) {
        *var_r0 = &data_00b6ba5c;
        base = (s32 *)(var_r0 + 4);
        base = (s32 *)(func_00147a88((u8 *)base) + 0x14);
        base = (s32 *)(func_0043dc48((s32)base) + 0x50);
        base = (s32 *)(func_0043dc48((s32)base) + 0x50);
        base = (s32 *)(func_0043dc48((s32)base) + 0x50);
        base = (s32 *)(func_0043dc48((s32)base) + 0x50);
        base = (s32 *)(func_0043dc48((s32)base) + 0x50);
        var_r0 = (s32 **)((u8 *)base - 0x158);
    }
    return var_r0;
}
