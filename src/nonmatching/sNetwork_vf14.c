/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0087439c(s32);
extern s32 data_00c9f398;

void sNetwork_vf14(u8 *arg0, u8 *arg1) {
    s32 temp_r1;

    if (((*(s32 *)((u8 *)(arg1) + 0)) != 0) && ((*(s32 *)((u8 *)(arg0) + 0x14)) == 4)) {
        temp_r1 = (*(s32 *)((u8 *)(arg1) + 8));
        if ((temp_r1 != 0x80000000) && ((*(s32 *)((u8 *)(arg0) + 0x1C8)) != temp_r1)) {
            if ((*(u8 *)((u8 *)(arg0) + 0x1C4)) != 0) {
                func_0087439c(data_00c9f398 + 0x100);
                (*(s32 *)((u8 *)(arg0) + 0x1C8)) = (s32) (*(s32 *)((u8 *)(arg1) + 8));
            }
        }
    }
}
