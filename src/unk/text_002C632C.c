#include "types.h"

extern u32 MtDtiSelecter_vftable;

void func_002c632c(u32 *param_1)
{
    param_1[0] = (u32)&MtDtiSelecter_vftable;
    param_1[1] = 0;
}
