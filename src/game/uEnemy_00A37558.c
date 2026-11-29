#include "types.h"

extern u8 *data_00c42554;

s32 func_00a37558(u8 *self) {
    if ((*(u8 *)((u8 *)((*(void **)((u8 *)((self + 0x1800)) + 0x248))) + 0xDB)) != (*(u8 *)((u8 *)(data_00c42554) + 0xEE))) {
        return 0;
    }
    return 1;
}
