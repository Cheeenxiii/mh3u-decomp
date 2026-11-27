#include "types.h"

s32 func_001f7e10(u8 *);
s32 func_0093914c(u16);
extern s32 data_00b60b20;

void func_0046c4c4(u8 *arg0) {
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b60b20;
    if ((*(s32 *)((u8 *)(arg0) + 0x4C)) != 0) {
        func_0093914c((*(u16 *)((u8 *)(arg0) + 0x34)));
    }
    func_001f7e10(arg0);
}
