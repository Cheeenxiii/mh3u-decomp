/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateState */
#include "types.h"

void func_0033b43c(u8 *arg0) {
    u8 *temp_r0;
    u32 temp_r1_2;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0x58));
    if (temp_r0 != NULL) {
        if (((*(s32 *)((u8 *)(temp_r0) + 4)) & 7) == 2 || ((*(s32 *)((u8 *)(temp_r0) + 4)) & 7) == 1) {
            temp_r1_2 = (u32) (*(u32 *)((u8 *)(arg0) + 0x64)) >> 0x18;
            if (temp_r1_2 == 0) {
                (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0) + 0))) + 0x70))();
            } else if (temp_r1_2 == 1) {
                (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0) + 0))) + 0x40))();
            } else if (temp_r1_2 == 2) {
                (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0) + 0))) + 0x7C))();
            }
        }
        (*(void **)((u8 *)(arg0) + 0x58)) = NULL;
    }
}
