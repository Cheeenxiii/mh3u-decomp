#include "types.h"

extern u32 *func_00105828(u32 *p);

void cGUIObject_vf18(void *this, u32 param_1)
{
    u32 *piVar1;
    piVar1 = func_00105828((u32 *)0xd89ca8);
    (*(void (**)(u32 *, u32, u32))(*(u32 *)piVar1 + 0x20))(piVar1, param_1, 0x10);
}
