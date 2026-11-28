#include "types.h"

s32 func_0062b20c(s32);
s32 findItemById_006324d8(s32, u8);
extern s32 data_00c409d0;

s32 func_00843d3c(s32 arg0) {
    if ((findItemById_006324d8(data_00c409d0, (*(u8 *)((u8 *)((*(void **)((u8 *)((arg0 + 0x1800)) + 0x248))) + 3))) != 0) && (func_0062b20c(data_00c409d0) != 0)) {
        return 1;
    }
    return 0;
}
