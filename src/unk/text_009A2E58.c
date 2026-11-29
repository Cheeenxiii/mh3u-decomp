#include "types.h"

void func_009a2e58(u8 *arg0, s32 arg1) {
    if ((*(s32 *)((u8 *)(arg0) + 0xF0)) & 0x100) {
        (*(s32 *)((u8 *)(arg0) + 0xFC)) = arg1;
    }
}
