#include "types.h"

extern u32 data_00b4f738;

void initVtable(u32 *p)
{
    *p = (u32)&data_00b4f738;
}
