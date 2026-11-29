#include "types.h"

extern u8 data_00b70600[];
extern void func_00abf1bc(s32 h);
extern void func_00a44074(void *self);
extern u8 data_00b70624[];
extern void func_00abf674(s32 h);
extern u8 data_00b70658[];
extern void func_00abec80(s32 h);

void func_004df6f4(s32 *self)
{
    s32 *p = self;
    s32 v = (s32)data_00b70600;
    p[0] = v;
    func_00abf1bc(p[1]);
    func_00a44074(p);
}

void func_004df71c(s32 *self)
{
    s32 *p = self;
    s32 v = (s32)data_00b70624;
    p[0] = v;
    func_00abf674(p[1]);
    func_00a44074(p);
}

void func_004df744(s32 *self)
{
    s32 *p = self;
    s32 v = (s32)data_00b70658;
    p[0] = v;
    func_00abec80(p[1]);
    func_00a44074(p);
}
