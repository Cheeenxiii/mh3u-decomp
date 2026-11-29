#include "types.h"
#include "ptr.h"
typedef union { f32 f; u32 u; } FU;
extern P(void) data_00ca898c;
extern void *func_009daacc(u32 size, u32 align);
extern void *func_009daa4c(void *m);
extern void func_009da710(void *p, s32 a, s32 b, s32 c, f32 x, FU y, FU z, FU w);
extern void sUnit_addBottom(void *mgr, s32 n, void *p, u64 f);
void func_0063cd18(void *self, s32 a, s32 b, s32 c, f32 x, FU y, FU z, FU w)
{
    FU yy = y; f32 xx = x;
    void *m = func_009daacc(0x490, 0x10);
    void *p = m ? func_009daa4c(m) : 0;
    func_009da710(p, a, b, c, xx, yy, z, w);
    sUnit_addBottom(data_00ca898c, 0xb, p, (u64)0);
}
