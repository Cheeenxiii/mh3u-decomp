#include "types.h"

extern u32 data_00caa538[2];
extern u32 func_005066c4(void);
extern s32 data_00cb90cc;

void func_00a4fe34(void)
{
    data_00caa538[1] = func_005066c4();
}

void func_00a4fe4c(void) {
    data_00cb90cc = 0;
}
