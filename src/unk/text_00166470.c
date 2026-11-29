#include "types.h"
#include "ptr.h"
extern void *func_001ddfd8(u32 size, u32 align);
extern void *init_001ddf64(void *self);
extern void func_001ddee4(void *self, void *a);
extern void sUnit_addBottom(void *mgr, s32 line, void *unit, u64 flags);
extern P(void) data_00ca898c;


void func_00166470(void *unused, void *a)
{
    void *m = func_001ddfd8(0xf0, 0x10);
    void *p = m ? init_001ddf64(m) : 0;
    func_001ddee4(p, a);
    sUnit_addBottom(data_00ca898c, 0xd, p, 0x8000000);
}
