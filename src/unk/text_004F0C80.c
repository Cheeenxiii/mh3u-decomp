#include "types.h"

void func_004f0c80(u8 *arg0, s32 arg1) {
    if ((*(s32 *)((u8 *)(arg0) + 0x18)) != 0) {
        (*(s32 *)((u8 *)(arg0) + 0x18)) = 0;
    }
    if (arg1 != 0) {
        (*(s32 *)((u8 *)(arg0) + 0x18)) = arg1;
    }
}
