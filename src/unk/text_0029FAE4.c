#include "types.h"

s32 setCancelFlag(s32, u8);
extern u8 *data_00c3b978;

void func_0029fae4(s32 arg0) {
    setCancelFlag(arg0, (*(u8 *)((u8 *)(data_00c3b978) + 0xEB)));
}
