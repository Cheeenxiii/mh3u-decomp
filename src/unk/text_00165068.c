#include "types.h"
#include "ptr.h"
extern void *func_001bb674(u32 size, u32 align);
extern void *func_001bb5e4(void *self);
extern void func_001bb498(void *self, void *a);
extern void sUnit_addBottom(void *mgr, s32 line, void *unit, u64 flags);
extern P(void) data_00ca898c;


void func_00165068(void *unused, void *a)
{
    void *m = func_001bb674(0x150, 0x10);
    void *p = m ? func_001bb5e4(m) : 0;
    func_001bb498(p, a);
    sUnit_addBottom(data_00ca898c, 0xd, p, 0x8000000);
}
