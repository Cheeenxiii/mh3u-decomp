#include "types.h"

s32 func_005bd8cc(s32, u8);
extern s32 data_00c1bff8;

s32 func_008427ec(s32 arg0, s32 arg1) {
    if (func_005bd8cc(data_00c1bff8, (*(u8 *)((u8 *)((*(void **)((u8 *)((arg0 + 0x1800)) + 0x248))) + 3))) == arg1) {
        return 1;
    }
    return 0;
}
