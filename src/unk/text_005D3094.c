#include "types.h"
#include "ptr.h"
extern P(void) data_00c43360;
extern s32 isFlag(void *g, s32 n);
s32 func_005d3094(void)
{
    if (isFlag(data_00c43360, 0xfe)) return 1;
    return 0;
}
