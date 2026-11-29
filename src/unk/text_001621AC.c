#include "types.h"
#include "ptr.h"
extern void *func_001d0c2c(u32 size, u32 align);
extern void *func_001d0b64(void *self);
extern void func_001ce90c(void *self, void *a);
extern void sUnit_addBottom(void *mgr, s32 line, void *unit, u64 flags);
extern P(void) data_00ca898c;


void func_001621ac(void *unused, void *a)
{
    void *m = func_001d0c2c(0x148, 0x10);
    void *p = m ? func_001d0b64(m) : 0;
    func_001ce90c(p, a);
    sUnit_addBottom(data_00ca898c, 0xd, p, 0x8000000);
}
