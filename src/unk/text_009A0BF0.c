#include "types.h"

void func_009a0bf0(u8 *arg0, s16 arg1) {
    if (arg1 != ((u32) (*(u32 *)((u8 *)(arg0) + 0x110)) >> 0x10)) {
        (*(s16 *)((u8 *)(arg0) + 0x112)) = arg1;
    }
}
