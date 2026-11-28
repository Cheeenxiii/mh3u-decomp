#include "types.h"

extern u8 *data_00c42554;

s32 func_00a396d8(u8 *arg0) {
    if ((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x56)) == (*(u8 *)((u8 *)(data_00c42554) + 0xEE))) {
        return 1;
    }
    return 0;
}
