#include "types.h"

extern void MtCtrPhysicalAllocator_alloc(int param_1, int *param_2, u32 param_3, int *param_4, int param_5);



void MtCtrPhysicalAllocator_vf9(int param_1, int *param_2, u32 param_3, int *param_4)
{
    MtCtrPhysicalAllocator_alloc(param_1, param_2, param_3, param_4, 0);
}
