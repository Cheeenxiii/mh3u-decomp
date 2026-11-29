#include "types.h"
#include "ptr.h"
extern void *func_001cbae0(u32 size, u32 align);
extern void *func_001cba74(void *self);
extern void func_001cb3e8(void *p);
extern void sUnit_addBottom(void *mgr, s32 line, void *unit, u64 flags);
extern P(void) data_00ca898c;


void func_0016014c(void)
{
    void *m = func_001cbae0(0xc8, 0x10);
    void *p = m ? func_001cba74(m) : 0;
    func_001cb3e8(p);
    sUnit_addBottom(data_00ca898c, 0xd, p, 0);
}
