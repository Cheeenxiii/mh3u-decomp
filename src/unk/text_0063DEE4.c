#include "types.h"
typedef union { f32 f; u32 u; } FU;
extern void *data_00ca898c;
extern void *func_009fa18c(u32 size, u32 align);
extern void *func_009fa0e0(void *m);
extern void func_009f8e58(void *p, s32 a, s32 b, s32 c, f32 x, FU y);
extern void insertNode_005a16fc(void *mgr, s32 n, void *p, u64 f);


void createEffect_0063dee4(void *self, s32 a, s32 b, s32 c, f32 x, FU y)
{
    FU yy = y;
    f32 xx = x;
    void *m = func_009fa18c(0x4a0, 0x10);
    void *p = m ? func_009fa0e0(m) : 0;
    func_009f8e58(p, a, b, c, xx, yy);
    insertNode_005a16fc(data_00ca898c, 0xb, p, (u64)0);
}
