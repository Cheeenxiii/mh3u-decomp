#include "types.h"

extern u32 uIDLobbyMyhTitle_vftable;
extern void *func_00974308(void *);

void *func_003d4880(void *param_1)
{
    u32 *p = (u32 *)func_00974308(param_1);
    *p = (u32)&uIDLobbyMyhTitle_vftable;
    return p;
}
