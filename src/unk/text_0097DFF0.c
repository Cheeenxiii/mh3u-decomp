#include "types.h"

extern void func_009936c0(void *mgr, void *a);
extern void *data_00ca8980;
// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent5/b6/func_001E6948.cpp
int func_0097e008(void *self) { return 0; }

void func_0097dff0(void)
{
}

void func_0097dff4(void *a)
{
    func_009936c0(data_00ca8980, a);
}

void func_0097e010(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0x50)) = (s32) (((u32) ((*(s32 *)((u8 *)(arg0) + 0x50)) << 0x15) >> 0x15) | (arg1 << 0xB));
}
