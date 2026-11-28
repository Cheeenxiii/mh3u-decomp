#include "types.h"

s32 func_009545c0(s32);
extern s32 data_00c1bd40;
extern u8 *data_00c3b978;

s32 func_005932b4(u8 *arg0) {
    if (((*(u8 *)((u8 *)(arg0) + 0x2C)) != 0) || ((*(u16 *)((u8 *)(arg0) + 0x46)) & 0xF) || (((*(u8 *)((u8 *)(data_00c3b978) + 0x28)) == 2) && (func_009545c0(data_00c1bd40) != 0))) {
        return 1;
    }
    return 0;
}
