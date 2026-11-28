/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uIDCommonPauch_setFlag(void **, s32, s32);
s32 func_00368fc8();

void func_005311d0(u8 *arg0) {
    void **temp_r0;
    void **temp_r0_2;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x84));
    if (temp_r0 != NULL) {
        (*(s32 (**)())((u8 *)(*temp_r0) + 0xD4))();
        temp_r0_2 = (*(void ***)((u8 *)(arg0) + 0x84));
        (*(s32 *)((u8 *)(temp_r0_2) + 0x480)) = (s32) ((*(s32 *)((u8 *)(temp_r0_2) + 0x480)) | 8);
        uIDCommonPauch_setFlag((*(void ***)((u8 *)(arg0) + 0x84)), 8, 1);
        if ((*(void ***)((u8 *)(arg0) + 0x84)) != NULL) {
            func_00368fc8();
        }
    }
}
