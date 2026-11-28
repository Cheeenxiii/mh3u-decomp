#include "types.h"

s32 func_001478e8(u8 *);
s32 func_0016920c(s32, u8 *, u8, u8);
extern s32 data_00ca891c;

void func_001886dc(void)
{
}

void func_001886e0(u8 *arg0) {
    u8 temp_r5;

    temp_r5 = (*(u8 *)((u8 *)(arg0) + 0x18));
    func_001478e8(arg0 + 0xC);
    func_0016920c(data_00ca891c + 0x70, arg0, temp_r5, (*(u8 *)((u8 *)(arg0) + 0x18)));
}

void func_00188718(void)
{
}
