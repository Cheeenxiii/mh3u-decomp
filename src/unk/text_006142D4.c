#include "types.h"

extern void *data_00c406a0;
extern void func_00528284(void *self);

void func_006142d4(void)
{
    func_00528284(data_00c406a0);
}

s16 func_006142e4(s32 arg0, u8 *arg1) {
    return (s16) ((*(u16 *)((u8 *)(arg1) + 0x18)) + ((*(u8 *)((u8 *)(arg1) + 0x1A)) * 8));
}
