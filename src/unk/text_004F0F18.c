#include "types.h"

extern s32 data_00b70e00;
extern s32 data_00d999a0;

s32 func_004f0f18(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 4)) = arg1;
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b70e00;
    if (arg1 == 0) {
        (*(s32 *)((u8 *)(arg0) + 4)) = (s32) &data_00d999a0;
    }
    return (s32) arg0;
}
