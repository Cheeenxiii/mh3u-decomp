#include "types.h"
extern void *func_001cbae0(u32 size, u32 align);
extern void *func_001cba74(void *self);
extern void func_001cb3e8(void *p);
extern void insertNode_005a16fc(void *mgr, s32 line, void *unit, u64 flags);
extern void *data_00ca898c;


void func_0016014c(void)
{
    void *m = func_001cbae0(0xc8, 0x10);
    void *p = m ? func_001cba74(m) : 0;
    func_001cb3e8(p);
    insertNode_005a16fc(data_00ca898c, 0xd, p, 0);
}
