/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_003a95ac;

s32 *func_003a9570(u8 *arg0) {
    u32 (*temp_f)(void);
    u32 temp_r0;

    if ((*(s32 *)((u8 *)(arg0) + 4)) != 0) {
        temp_r0 = *(*(u32 **)((u8 *)(arg0) + 0x10));
        if (temp_r0 != 0) {
            temp_f = *(u32 (**)(void))((u8 *)temp_r0 + 0x14);
            return (*(s32 **)((u8 *)(temp_f()) + 4));
        }
    }
    return &func_003a95ac;
}
