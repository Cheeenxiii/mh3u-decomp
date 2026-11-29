#include "types.h"
extern u8 data_00b70658[];
extern void func_00abec80(s32 h);
extern void func_00a44074(void *self);
void func_004df744(s32 *self)
{
    s32 *p = self;
    s32 v = (s32)data_00b70658;
    p[0] = v;
    func_00abec80(p[1]);
    func_00a44074(p);
}
