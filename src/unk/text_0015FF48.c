#include "types.h"
#include "ptr.h"
extern void *func_001c7888(u32 size, u32 align);
extern void *func_001c7810(void *self);
extern void func_001c6cac(void *p);
extern void sUnit_addBottom(void *mgr, s32 line, void *unit, u64 flags);
extern P(void) data_00ca898c;


void func_0015ff48(void)
{
    void *m = func_001c7888(0x218, 0x10);
    void *p = m ? func_001c7810(m) : 0;
    func_001c6cac(p);
    sUnit_addBottom(data_00ca898c, 0xd, p, 0);
}
