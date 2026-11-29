#include "types.h"
extern u8 data_00b70624[];
extern void func_00abf674(s32 h);
extern void func_00a44074(void *self);
void func_004df71c(s32 *self)
{
    s32 *p = self;
    s32 v = (s32)data_00b70624;
    p[0] = v;
    func_00abf674(p[1]);
    func_00a44074(p);
}
