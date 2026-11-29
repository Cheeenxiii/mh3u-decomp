#include "types.h"

extern void func_00a44074();

void func_0032af0c(void)
{
    func_00a44074();
}

void func_0032af10(u8 *arg0) {
    void **temp_r0;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 0xC));
    if (temp_r0 != NULL) {
        (*(s32 (**)(void **))((u8 *)(*temp_r0) + 0x2C))(temp_r0);
    }
}

void func_0032af2c(void)
{
}
