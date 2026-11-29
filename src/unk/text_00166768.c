#include "ptr.h"
typedef int s32; typedef unsigned int u32; typedef float f32; typedef unsigned long long u64;
typedef union { f32 f; u32 u; } FU;
extern void *func_001aca1c(u32, u32);
extern void *init_001ac990(void *);
extern void func_001aaff8(void *, s32, s32, s32, f32, FU);
extern P(void) data_00ca898c;
extern __weak void sUnit_addBottom(void *, s32, void *, u64);
void func_00166768(void *self, s32 a, s32 b, s32 c, f32 x, FU y)
{
    void *m = func_001aca1c(0xe0, 0x10);
    void *p = m ? init_001ac990(m) : 0;
    func_001aaff8(p, a, b, c, x, y);
    sUnit_addBottom(data_00ca898c, 0xd, p, (u64)0x8000000);
}
