#include "types.h"
#include "ptr.h"
extern void *func_001ebe7c(u32 size, u32 align);
extern void *init_001ebdf4(void *self);
extern void func_001eb09c(void *self, void *a);
extern void sUnit_addBottom(void *mgr, s32 line, void *unit, u64 flags);
extern P(void) data_00ca898c;
void func_00160c84(void *unused, void *a)
{
    void *m = func_001ebe7c(0xe8, 0x10);
    void *p = m ? init_001ebdf4(m) : 0;
    func_001eb09c(p, a);
    sUnit_addBottom(data_00ca898c, 0xd, p, 0x8000000);
}
