#include "types.h"
extern void *func_001e468c(u32 size, u32 align);
extern void *func_001e4614(void *self);
extern void func_001e3e74(void *p);
extern void insertNode_005a16fc(void *mgr, s32 line, void *unit, u64 flags);
extern void *data_00ca898c;
void createHeap(void)
{
    void *m = func_001e468c(0x120, 0x10);
    void *p = m ? func_001e4614(m) : 0;
    func_001e3e74(p);
    insertNode_005a16fc(data_00ca898c, 0xd, p, 0);
}
