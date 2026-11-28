#include "types.h"
extern u8 uIDLobbyShoTrade3_vftable[];
extern s32 *func_00974308(void *self);
void *init_003f1610(void *p)
{
    s32 *self = func_00974308(p);
    s32 i;
    self[0x1e8/4] = 0;
    self[0] = (s32)uIDLobbyShoTrade3_vftable;
    self[0x1fc/4] = 0;
    self[0x1ec/4] = 0;
    self[0x200/4] = 0;
    self[0x1f0/4] = 0;
    self[0x204/4] = 0;
    self[0x1f4/4] = 0;
    self[0x208/4] = 0;
    self[0x1f8/4] = 0;
    self[0x20c/4] = 0;
    self[0x214/4] = 0;
    self[0x218/4] = 0;
    self[0x21c/4] = 0;
    self[0x220/4] = 0;
    self[0x224/4] = 0;
    self[0x228/4] = 0;
    self[0x22c/4] = 0;
    self[0x230/4] = 0;
    self[0x210/4] = 0;
    self[0x234/4] = 0;
    return self;
}
