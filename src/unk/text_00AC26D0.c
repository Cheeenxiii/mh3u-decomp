#include "types.h"

void clear_00ac26d0(u8 *arg0) {
    if (arg0 != NULL) {
        (*(s32 *)((u8 *)(arg0) + 0)) = 0;
        (*(s32 *)((u8 *)(arg0) + 4)) = 0;
        (*(s32 *)((u8 *)(arg0) + 8)) = 0;
        (*(s32 *)((u8 *)(arg0) + 0xC)) = 0;
        (*(s8 *)((u8 *)(arg0) + 0x10)) = 0;
    }
}
