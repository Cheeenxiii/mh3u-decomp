#include "types.h"
#include "ptr.h"

s32 isFlagSet_0099b62c(u8 *self, s32 arg1);
extern P(u8) data_00c43360;

s32 func_0099dba8(s32 arg0, u32 arg1) {
    if ((arg1 >= 0x4E20U) && ((u32) ((arg1 - 0xE000) - 0xA60) >= 0x3E8U)) {
        return 0;
    }
    return isFlagSet_0099b62c(data_00c43360, (s32) arg1);
}

void func_0099dbd8(void *arg0, s32 arg1, u32 arg2)
{
    u8 *base;
    u16 temp;

    base = LDP(u8, arg0, 0x14);
    base = base + arg1 * 2;
    base = base + 0x5800;
    temp = *(u16 *)(base + 0x18);
    arg2 = arg2 + temp;
    arg2 = (u16)arg2;
    *(u16 *)(base + 0x18) = arg2;
    base = LDP(u8, arg0, 0x14);
    base = base + arg1 * 2;
    base = base + 0x5800;
    if (arg2 > 0x270F)
    {
        *(u16 *)(base + 0x18) = 0x270F;
    }
}
