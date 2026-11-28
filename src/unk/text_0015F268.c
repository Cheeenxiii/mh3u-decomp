#include "types.h"
extern void *func_001a4bd8(u32 size, u32 align);
extern void *init_001a4b74(void *self);
extern void func_001a41c8(void *self, void *a);
extern void insertNode_005a16fc(void *mgr, s32 line, void *unit, u64 flags);
extern void *data_00ca898c;


void func_0015f268(void *unused, void *a)
{
    void *m = func_001a4bd8(0xc0, 0x10);
    void *p = m ? init_001a4b74(m) : 0;
    func_001a41c8(p, a);
    insertNode_005a16fc(data_00ca898c, 0xd, p, 0x8000000);
}
