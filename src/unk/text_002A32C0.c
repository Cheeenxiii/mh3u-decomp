#include "types.h"

s32 func_00298530(s32 arg0);
void setFlag_0099d934(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00c43360;

s32 func_002a32c0(s32 arg0, u8 *arg1, s32 arg2) {
    u8 *temp_r1;

    temp_r1 = (*(u8 **)((u8 *)(arg1) + 0x84));
    if ((temp_r1 == NULL) || (*temp_r1 != 2)) {
        return 0;
    }
    (*(s8 *)((u8 *)(arg1) + 0x48)) = 4;
    (*(s8 *)((u8 *)(arg1) + 0x49)) = 0;
    setFlag_0099d934(data_00c43360, func_00298530((s32) arg1), 1);
    return 1;
}
