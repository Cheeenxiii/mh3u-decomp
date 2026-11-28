#include "types.h"

extern void *func_001ddfd8(u32 size, u32 align);
extern void *init_001ddf64(void *self);
extern void func_001dd614(void *self, void *a);
extern void insertNode_005a16fc(void *mgr, s32 line, void *unit, u64 flags);
extern void *data_00ca898c;
extern void *func_001ded74(u32 size, u32 align);
extern void *initList(void *self);
extern void func_001de76c(void *self, void *a);

void func_00160810(void *unused, void *a)
{
    void *m = func_001ddfd8(0xf0, 0x10);
    void *p = m ? init_001ddf64(m) : 0;
    func_001dd614(p, a);
    insertNode_005a16fc(data_00ca898c, 0xd, p, 0x8000000);
}

void func_00160874(void *unused, void *a)
{
    void *m = func_001ded74(0xc8, 0x10);
    void *p = m ? initList(m) : 0;
    func_001de76c(p, a);
    insertNode_005a16fc(data_00ca898c, 0xd, p, 0x8000000);
}
