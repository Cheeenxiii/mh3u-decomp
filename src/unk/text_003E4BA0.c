#include "types.h"

s32 setIndex_003e4f4c(u8 *, s32);

void setTarget_003e4ba0(u8 *arg0, s32 arg1) {
    s32 temp_r5;

    if ((*(s32 *)((u8 *)(arg0) + 0xEC)) != arg1) {
        (*(s32 *)((u8 *)(arg0) + 0xEC)) = arg1;
        if ((*(s32 *)((u8 *)(arg0) + 0xF8)) != 0) {
            temp_r5 = (*(s32 *)((u8 *)(arg0) + 0xF0));
            setIndex_003e4f4c(arg0, -1);
            setIndex_003e4f4c(arg0, temp_r5);
        }
    }
}
