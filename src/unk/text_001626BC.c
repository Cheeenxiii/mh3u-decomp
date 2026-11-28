#include "types.h"
extern void *func_001a123c(u32 size, u32 align);
extern void *init_001a1198(void *self);
extern void func_001a0f6c(void *self, void *a);
extern void insertNode_005a16fc(void *mgr, s32 line, void *unit, u64 flags);
extern void *data_00ca898c;
void printErrorMessage(void *unused, void *a)
{
    void *m = func_001a123c(0xe8, 0x10);
    void *p = m ? init_001a1198(m) : 0;
    func_001a0f6c(p, a);
    insertNode_005a16fc(data_00ca898c, 0xd, p, 0x8000000);
}
