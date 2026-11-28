#include "types.h"
extern void func_00abf1bc(s32 h);
extern void func_00a44074(void *self);
void func_004df6f4(s32 *self, s32 a)
{
    self[0] = a;
    func_00abf1bc(self[1]);
    func_00a44074(self);
}
