#include "types.h"

extern void *func_001e9bb4(u32 size, u32 align);
extern void *func_001e9b4c(void *self);
extern void func_001e6de0(void *p);
extern void insertNode_005a16fc(void *mgr, s32 line, void *unit, u64 flags);
extern void *data_00ca898c;
extern void *func_001ea968(u32 size, u32 align);
extern void *func_001ea898(void *self);
extern void func_001e9d80(void *p);

void func_00160b20(void)
{
    void *m = func_001e9bb4(0x130, 0x10);
    void *p = m ? func_001e9b4c(m) : 0;
    func_001e6de0(p);
    insertNode_005a16fc(data_00ca898c, 0xd, p, 0);
}

void func_00160b7c(void)
{
    void *m = func_001ea968(0x178, 0x10);
    void *p = m ? func_001ea898(m) : 0;
    func_001e9d80(p);
    insertNode_005a16fc(data_00ca898c, 0xd, p, 0);
}
