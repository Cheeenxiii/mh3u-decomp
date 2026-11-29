#include "types.h"
#include "ptr.h"
extern void *func_001b4d88(u32 size, u32 align);
extern void *uEffect016_ctor(void *self);
extern void func_001b4c40(void *self, void *a);
extern void sUnit_addBottom(void *mgr, s32 line, void *unit, u64 flags);
extern P(void) data_00ca898c;


void func_0016611c(void *unused, void *a)
{
    void *m = func_001b4d88(0x110, 0x10);
    void *p = m ? uEffect016_ctor(m) : 0;
    func_001b4c40(p, a);
    sUnit_addBottom(data_00ca898c, 0xd, p, 0x8000000);
}
