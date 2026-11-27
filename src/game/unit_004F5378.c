#include "types.h"

s32 func_004f12e8();

void func_004f5378(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 4)) == 0) {
        (*(s32 *)((u8 *)(arg0) + 8)) = func_004f12e8();
    }
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) ((*(s32 *)((u8 *)(arg0) + 4)) + 1);
}
