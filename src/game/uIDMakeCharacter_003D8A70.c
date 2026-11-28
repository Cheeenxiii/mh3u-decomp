#include "types.h"

void func_003d8a70(u8 *arg0) {
    s32 x = *(s32 *)(arg0 + 0x5D8);
    *(s32 *)(arg0 + 0x5D0) = x % 4;
    *(s32 *)(arg0 + 0x5D4) = x / 4;
}

void func_003d8a94(u8 *arg0) {
    s32 x = *(s32 *)(arg0 + 0x5D8);
    *(s32 *)(arg0 + 0x5D0) = x % 4;
    *(s32 *)(arg0 + 0x5D4) = x / 4;
}
