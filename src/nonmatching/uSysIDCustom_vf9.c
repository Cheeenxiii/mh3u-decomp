/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0058fe00(s32);
s32 func_0091b97c();
s32 func_0091d6fc(u8 *);
s32 func_0091f394(u8 *);
extern s32 data_00c3b978;

void uSysIDCustom_vf9(u8 *arg0) {
    s32 temp_r1;
    u8 *temp_r0;

    if (func_0058fe00(data_00c3b978) == 0) {
        temp_r0 = (*(void **)((u8 *)(arg0) + 0x30));
        if (temp_r0 != NULL) {
            temp_r1 = (*(s32 *)((u8 *)(temp_r0) + 4)) & 7;
            if ((temp_r1 != 2) && (temp_r1 != 1)) {
                (*(void **)((u8 *)(arg0) + 0x30)) = NULL;
                return;
            }
            func_0091b97c();
            func_0091f394((*(void **)((u8 *)(arg0) + 0x30)));
            func_0091d6fc((*(void **)((u8 *)(arg0) + 0x30)));
        }
    }
}
