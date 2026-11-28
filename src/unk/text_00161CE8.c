#include "types.h"
typedef union { f32 f; u32 u; } FU;
extern void *func_001b4d88(u32 size, u32 align);
extern void *func_001b4d18(void *self);
extern void func_001b4a94(void *self, void *a, s32 b, s32 c, f32 f, FU g);
extern void insertNode_005a16fc(void *mgr, s32 line, void *unit, u64 flags);
extern void *data_00ca898c;
void func_00161ce8(void *unused, void *a, s32 b, s32 c, f32 f, FU g)
{
    void *m = func_001b4d88(0x110, 0x10);
    void *p = m ? func_001b4d18(m) : 0;
    func_001b4a94(p, a, b, c, f, g);
    insertNode_005a16fc(data_00ca898c, 0xd, p, 0x8000000);
}
