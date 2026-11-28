#include "types.h"

extern u8 *data_00c42554;

s32 func_00a37eb4(u8 *arg0) {
    if ((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x30))) + 8)) != (*(u8 *)((u8 *)(data_00c42554) + 0xEE))) {
        return 0;
    }
    return 1;
}
