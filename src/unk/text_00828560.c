#include "types.h"

extern u8 *data_00c42554;

s32 func_00828560(s32 arg0) {
    if ((*(u8 *)((u8 *)((*(void **)((u8 *)((arg0 + 0x1800)) + 0x248))) + 0xDB)) == (*(u8 *)((u8 *)(data_00c42554) + 0xEE))) {
        return 1;
    }
    return 0;
}
