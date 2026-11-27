#include "types.h"

s32 func_002eadd4(u8 *);
s32 func_0089ec00();

void func_002ebe9c(u8 *arg0) {
    func_0089ec00();
    if (((*(u8 *)((u8 *)(arg0) + 0x210)) != 0) && !((*(s32 *)((u8 *)(arg0) + 0xF0)) & 0x80000)) {
        func_002eadd4(arg0);
    }
}
