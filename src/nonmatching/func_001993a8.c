/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void *findItem(void *, s32);
extern void *func_00a2ffd0(void *, void *);
extern void setColorFromFloat(void *, void *);

void func_001993a8(void *arg0, void *arg1, void *arg2)
{
    void *temp_r0;
    s32 temp_r0_2;
    u32 temp_r0_3;

    if (*(u32 *)((u8 *)arg0 + 0xf0) == 0)
        return;

    temp_r0 = findItem(arg0, 0);
    if (temp_r0 == 0)
        return;

    temp_r0_2 = (s32)func_00a2ffd0(temp_r0, arg1);
    if (temp_r0_2 == 0)
        return;

    setColorFromFloat((u8 *)arg0 + 0x10, &temp_r0_3);
    *(u32 *)arg2 = temp_r0_3;
}
