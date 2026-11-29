#include "types.h"
#include "ptr.h"
extern void *func_001a123c(u32 size, u32 align);
extern void *init_001a1198(void *self);
extern void func_001a0f6c(void *self, void *a);
extern void sUnit_addBottom(void *mgr, s32 line, void *unit, u64 flags);
extern P(void) data_00ca898c;
void printErrorMessage(void *unused, void *a)
{
    void *m = func_001a123c(0xe8, 0x10);
    void *p = m ? init_001a1198(m) : 0;
    func_001a0f6c(p, a);
    sUnit_addBottom(data_00ca898c, 0xd, p, 0x8000000);
}
