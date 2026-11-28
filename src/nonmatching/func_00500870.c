/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010b828(void);

s32 func_00500870(u8 *arg0, s32 arg1, s16 arg2, s16 arg3) {
    s32 var_r0;
    u8 *temp_r0;
    s16 tmp2;
    s16 tmp3;

    var_r0 = func_0010b828();
    if (var_r0 == 0) {
        return var_r0;
    }
    tmp2 = arg2;
    tmp3 = arg3;
    temp_r0 = (*(void **)((u8 *)((arg0 + (((*(u16 *)((u8 *)(arg0) + 0x131A)) & 1) * 0x60) + (arg1 * 4))) + 0x10B0));
    (*(s16 *)((u8 *)(temp_r0) + 0x3E)) = tmp3;
    (*(s16 *)((u8 *)(temp_r0) + 0x3C)) = tmp2;
    (*(s32 *)((u8 *)(temp_r0) + 0)) = (s32) ((*(s32 *)((u8 *)(temp_r0) + 0)) | 0x800000);
    return 1;
}
