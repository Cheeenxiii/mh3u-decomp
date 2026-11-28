#include "types.h"

extern u8 uIDLobbyFisheryRoot_vftable[];
extern s32 *func_00974308(void *self);

void func_0042e300(void)
{
}

void *func_0042e304(void *p)
{
    s32 *self = func_00974308(p);
    self[0x1e8/4] = 0;
    self[0] = (s32)uIDLobbyFisheryRoot_vftable;
    self[0x1ec/4] = 0;
    self[0x1f0/4] = 0;
    self[0x1f4/4] = 0;
    self[0x1f8/4] = 0;
    self[0x1fc/4] = 0;
    self[0x200/4] = 0;
    self[0x204/4] = 0;
    self[0x208/4] = 0;
    return self;
}
