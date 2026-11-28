#include "types.h"

extern u8 *data_00c42554;

s32 func_006487d4(u8 *arg0) {
    if ((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x54)) == (*(u8 *)((u8 *)(data_00c42554) + 0xEE))) {
        return 1;
    }
    return 0;
}
