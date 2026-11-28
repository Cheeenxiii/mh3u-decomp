#include "types.h"

s32 func_00952b60(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x60)) == 1) {
        return (*(s32 *)((u8 *)(arg0) + 0x68));
    }
    return 0;
}

s32 func_00952b74(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x60)) == 0) {
        return (*(s32 *)((u8 *)(arg0) + 0x68));
    }
    return 0;
}
