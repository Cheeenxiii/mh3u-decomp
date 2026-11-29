#include "types.h"

s32 func_00ac26c0(u8 *arg0) { s32 vv1;
    vv1 = (*(s32 *)((u8 *)(arg0) + 0xC)); return vv1 + (*(s32 *)((u8 *)(arg0) + 8));
}


void clear_00ac26d0(u8 *arg0) {
    if (arg0 != NULL) {
        (*(s32 *)((u8 *)(arg0) + 0)) = 0;
        (*(s32 *)((u8 *)(arg0) + 4)) = 0;
        (*(s32 *)((u8 *)(arg0) + 8)) = 0;
        (*(s32 *)((u8 *)(arg0) + 0xC)) = 0;
        (*(s8 *)((u8 *)(arg0) + 0x10)) = 0;
    }
}
