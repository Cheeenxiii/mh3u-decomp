#include "types.h"
extern u8 data_00b70600[];
extern void func_00abf1bc(s32 h);
extern void func_00a44074(void *self);
void func_004df6f4(s32 *self)
{
    s32 *p = self;
    s32 v = (s32)data_00b70600;
    p[0] = v;
    func_00abf1bc(p[1]);
    func_00a44074(p);
}
