#include "types.h"
extern void *func_001d0c2c(u32 size, u32 align);
extern void *func_001d0b64(void *self);
extern void func_001ced88(void *self, void *a);
extern void insertNode_005a16fc(void *mgr, s32 line, void *unit, u64 flags);
extern void *data_00ca898c;


void func_001651f8(void *unused, void *a)
{
    void *m = func_001d0c2c(0x148, 0x10);
    void *p = m ? func_001d0b64(m) : 0;
    func_001ced88(p, a);
    insertNode_005a16fc(data_00ca898c, 0x3, p, 0x8000000);
}
