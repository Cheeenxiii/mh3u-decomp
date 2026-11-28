#include "types.h"
extern void *func_001c3b68(u32 size, u32 align);
extern void *func_001c3b00(void *self);
extern void func_001c3324(void *p);
extern void insertNode_005a16fc(void *mgr, s32 line, void *unit, u64 flags);
extern void *data_00ca898c;
void func_0015fdbc(void)
{
    void *m = func_001c3b68(0x120, 0x10);
    void *p = m ? func_001c3b00(m) : 0;
    func_001c3324(p);
    insertNode_005a16fc(data_00ca898c, 0xd, p, 0);
}
