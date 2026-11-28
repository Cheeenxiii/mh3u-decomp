#include "types.h"
extern void func_00abec80(s32 h);
extern void func_00a44074(void *self);
void func_004df744(s32 *self, s32 a)
{
    self[0] = a;
    func_00abec80(self[1]);
    func_00a44074(self);
}
