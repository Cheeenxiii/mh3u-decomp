#include "types.h"
extern void *func_001b4d88(u32 size, u32 align);
extern void *func_001b4d18(void *self);
extern void func_001b4b5c(void *self, void *a);
extern void insertNode_005a16fc(void *mgr, s32 line, void *unit, u64 flags);
extern void *data_00ca898c;


void func_00161d74(void *unused, void *a)
{
    void *m = func_001b4d88(0x110, 0x10);
    void *p = m ? func_001b4d18(m) : 0;
    func_001b4b5c(p, a);
    insertNode_005a16fc(data_00ca898c, 0xd, p, 0x8000000);
}
