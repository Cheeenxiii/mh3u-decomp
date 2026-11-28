#include "types.h"

extern u32 uStageScheduler_vftable;
extern void *func_001f56e4(void *);

void *func_003c5668(void *param_1)
{
    u32 *p = (u32 *)func_001f56e4(param_1);
    *p = (u32)&uStageScheduler_vftable;
    return p;
}
