#include "types.h"

extern u32 data_00caa538[2];
extern u32 func_005066c4(void);

void func_00a4fe34(void)
{
    data_00caa538[1] = func_005066c4();
}
