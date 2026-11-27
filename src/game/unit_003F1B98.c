#include "types.h"

extern u32 uIDLobbyShoTrade8_vftable;
extern void *func_00974308(void *);

void *func_003f1b98(void *param_1)
{
    u32 *p = (u32 *)func_00974308(param_1);
    *p = (u32)&uIDLobbyShoTrade8_vftable;
    return p;
}
