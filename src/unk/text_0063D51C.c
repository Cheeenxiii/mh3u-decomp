#include "types.h"
#include "ptr.h"
typedef union { f32 f; u32 u; } FU;
typedef struct { FU a, b; } F2;
extern P(void) data_00ca898c;
extern void *func_009e9190(u32 size, u32 align);
extern void *func_009e90ec(void *m);
extern void func_0086e764(void *p, s32 a, s32 b, s32 c, F2 w);
extern void sUnit_addBottom(void *mgr, s32 n, void *p, u64 f);


void func_0063d51c(void *self, s32 a, s32 b, s32 c, F2 w)
{
    void *m = func_009e9190(0x450, 0x10);
    void *p = m ? func_009e90ec(m) : 0;
    func_0086e764(p, a, b, c, w);
    sUnit_addBottom(data_00ca898c, 0xb, p, (u64)0);
}
