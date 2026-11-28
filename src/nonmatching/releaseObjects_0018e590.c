/* Not matching yet: equivalent code, a few instructions differ. */
/* name: releaseObjects */
#include "types.h"

s32 calcBoundingBox_00141b60(void **);
s32 setFlag(void **, s32);

void releaseObjects_0018e590(u8 *arg0, s32 arg1) {
    s32 temp_sb;
    u32 temp_r5;
    u32 var_r4;
    u8 *temp_r8;
    void **temp_r9;

    var_r4 = 0;
    temp_r5 = (*(u32 *)((u8 *)((arg0 + (arg1 * 0x14))) + 0x28));
    if (temp_r5 > 0U) {
        do {
            if ((arg1 == 0) && (var_r4 < (u32) (*(u32 *)((u8 *)(arg0) + 0x28)))) {
                temp_r8 = *((u8 **)((*(u8 **)((u8 *)(arg0) + 0x34))) + (var_r4 * 4));
                if (temp_r8 != NULL) {
                    temp_r9 = *(void ***)((u8 *)(temp_r8) + 4);
                    temp_sb = setFlag(temp_r9, 0);
                    (*(s32 (**)())((u8 *)(*temp_r9) + 0x40))();
                    if (temp_sb != 0) {
                        calcBoundingBox_00141b60(temp_r9);
                    }
                }
            }
            var_r4 += 1;
        } while (var_r4 < temp_r5);
    }
}
