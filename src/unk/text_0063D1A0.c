#include "types.h"
#include "ptr.h"
typedef union { f32 f; u32 u; } FU;
typedef struct { FU a, b, c; } F3;
typedef struct { FU a, b; } F2;
typedef struct { FU v[3]; } A3;
extern P(void) data_00ca898c;
extern void *func_009e51ac(u32 size, u32 align);
extern void *func_009e5120(void *m);
extern void func_009e4810(void *p, s32 a, s32 b, s32 c, f32 x, FU y, FU z, F2 w);
extern void sUnit_addBottom(void *mgr, s32 n, void *p, u64 f);
void func_0063d1a0(void *self, s32 a, s32 b, s32 c, f32 x, FU y, FU z, F2 w)
{
    FU yy = y; f32 xx = x;
    void *m = func_009e51ac(0x490, 0x10);
    void *p = m ? func_009e5120(m) : 0;
    func_009e4810(p, a, b, c, xx, yy, z, w);
    sUnit_addBottom(data_00ca898c, 0xb, p, (u64)0);
}
