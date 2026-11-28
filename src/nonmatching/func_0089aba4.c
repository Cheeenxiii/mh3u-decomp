/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_0089aba4(u8 *arg1, s32 arg2) {
    u8 temp_r2;

    if ((arg2 == 3) && ((u32) (*(u8 *)((u8 *)(arg1) + 2)) >= 2U)) {
        temp_r2 = (*(u8 *)((u8 *)(arg1) + 0x306F));
        if (temp_r2 != ((*(u8 *)((u8 *)(arg1) + 0x3072)) - 1)) {
            return arg1 + 0x3000 + 0x23C + (((*(u8 *)((u8 *)(arg1) + 0x306E)) + (temp_r2 * 8)) * 0x10);
        }
    }
    return NULL;
}
