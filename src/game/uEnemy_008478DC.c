#include "types.h"

s32 func_00671d1c(u8 *);

s32 uEnemy_isSameArea(s32 arg0, u8 *arg1) {
    if ((func_00671d1c(arg1) == 0) && ((*(u8 *)((u8 *)((*(void **)((u8 *)((arg0 + 0x1800)) + 0x248))) + 0xDB)) == (*(u8 *)((u8 *)((*(void **)((u8 *)(arg1) + 0xD5C))) + 0x54)))) {
        return 1;
    }
    return 0;
}
