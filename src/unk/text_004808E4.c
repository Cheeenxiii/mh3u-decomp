#include "types.h"

extern u32 uStagePropertyScheduler_vftable;
extern void *init_001f56e4(void *);

void *func_004808e4(void *param_1)
{
    u32 *p = (u32 *)init_001f56e4(param_1);
    *p = (u32)&uStagePropertyScheduler_vftable;
    return p;
}
