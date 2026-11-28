#include "types.h"
extern void *data_00ca898c;
extern void *func_009d3bf0(u32 size, u32 align);
extern void *func_009d3b5c(void *m);
extern void setupActionState(void *p, s32 a, s32 b, s32 c, s32 d, s32 e);
extern void insertNode_005a16fc(void *mgr, s32 n, void *p, u64 f);
static void spawn(s32 a, s32 b, s32 c, s32 d)
{
    void *m = func_009d3bf0(0x490, 0x10);
    void *p = m ? func_009d3b5c(m) : 0;
    setupActionState(p, a, b, c, d, 0);
    insertNode_005a16fc(data_00ca898c, 0xb, p, (u64)0);
}
void func_0063cabc(void *self, s32 a, s32 b, s32 c)
{
    spawn(a, b, c, 0xffff);
}
