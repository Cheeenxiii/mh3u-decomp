#include "types.h"
extern void func_00abf674(s32 h);
extern void func_00a44074(void *self);
void func_004df71c(s32 *self, s32 a)
{
    self[0] = a;
    func_00abf674(self[1]);
    func_00a44074(self);
}
