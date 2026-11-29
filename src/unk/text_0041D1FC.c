#include "types.h"
#include "ptr.h"

void func_0041d1fc(void)
{
}

void func_0041d200(s32 arg0, s16 arg1, s16 arg2) {
    u8 *temp_r0;

    temp_r0 = (u8 *) (arg0 + 0x1A0);
    LD(s16, temp_r0, 4) = arg1;
    LD(s16, temp_r0, 6) = arg2;
}
