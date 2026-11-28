#include "types.h"
extern void *func_001bb674(u32 size, u32 align);
extern void *func_001bb5e4(void *self);
extern void func_001b62e0(void *self, void *a);
extern void insertNode_005a16fc(void *mgr, s32 line, void *unit, u64 flags);
extern void *data_00ca898c;


void func_0015fb18(void *unused, void *a)
{
    void *m = func_001bb674(0x150, 0x10);
    void *p = m ? func_001bb5e4(m) : 0;
    func_001b62e0(p, a);
    insertNode_005a16fc(data_00ca898c, 0xd, p, 0x8000000);
}
