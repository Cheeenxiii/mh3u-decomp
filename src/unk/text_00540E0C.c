#include "types.h"
#include "ptr.h"

void func_00540e0c(u8 *arg0, u8 *arg1) {
    LD(s32, arg0, 136) = (s32) (LD(s32, arg1, 0));
    LD(s32, arg0, 140) = (s32) (LD(s32, arg1, 4));
}

void func_00540e20(void)
{
}
