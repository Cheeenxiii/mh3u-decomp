#include "types.h"

s32 func_00179474(u8 *arg0, s32 arg1);
extern u8 *data_00ca891c;

void func_00a26a64(u8 *arg0) {
    func_00179474(data_00ca891c, (*(s32 *)((u8 *)(arg0) + 0x38)));
}

s8 func_00a26a78(u8 *arg0) {
    return (*(s8 *)((u8 *)(arg0) + 0xC9));
}

s8 func_00a26a80(u8 *arg0) {
    return (*(s8 *)((u8 *)(arg0) + 0xCB));
}
