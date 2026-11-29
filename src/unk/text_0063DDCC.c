#include "types.h"
#include "ptr.h"

typedef union { f32 f; u32 u; } FU;
extern P(void) data_00ca898c;
extern void *func_009f5824(u32 size, u32 align);
extern void *func_009f57c4(void *m);
extern void initState_009f5430(void *p, void *a, s32 b, s32 c, FU y, FU z);
extern void sUnit_addBottom(void *mgr, s32 n, void *p, u64 f);
extern __softfp void func_009c0470(void *p, s32 a, s32 b, s32 c, f32 x, f32 y, f32 z);
extern __softfp void func_009c0510(void *p, s32 a, s32 b, s32 c, f32 x, f32 y, f32 z);
extern void *func_009f72cc(u32 size, u32 align);
extern void *init_009f7230(void *m);
extern void func_009f6690(void *p, void *a, s32 b, s32 c, FU y, FU z);
extern void *func_009fa18c(u32 size, u32 align);
extern void *func_009fa0e0(void *m);
extern void func_009f8e58(void *p, s32 a, s32 b, s32 c, f32 x, FU y);

void func_0063ddcc(void *self, void *a, s32 b, s32 c, FU y, FU z)
{
    void *m = func_009f5824(0x438, 0x10);
    void *p = m ? func_009f57c4(m) : 0;
    initState_009f5430(p, a, b, c, y, z);
    sUnit_addBottom(data_00ca898c, 0xb, p, (u64)0);
}

__softfp void func_0063e4ac(void *self, s32 a, s32 b, s32 c, f32 x, f32 y, f32 z);

__softfp void func_0063e538(void *self, s32 a, s32 b, s32 c, f32 x, f32 y, f32 z);

void func_0063de58(void *self, void *a, s32 b, s32 c, FU y, FU z)
{
    void *m = func_009f72cc(0x458, 0x10);
    void *p = m ? init_009f7230(m) : 0;
    func_009f6690(p, a, b, c, y, z);
    sUnit_addBottom(data_00ca898c, 0xb, p, (u64)0);
}

__softfp void func_0063e4ac(void *self, s32 a, s32 b, s32 c, f32 x, f32 y, f32 z);

__softfp void func_0063e538(void *self, s32 a, s32 b, s32 c, f32 x, f32 y, f32 z);

void createEffect_0063dee4(void *self, s32 a, s32 b, s32 c, f32 x, FU y)
{
    FU yy = y;
    f32 xx = x;
    void *m = func_009fa18c(0x4a0, 0x10);
    void *p = m ? func_009fa0e0(m) : 0;
    func_009f8e58(p, a, b, c, xx, yy);
    sUnit_addBottom(data_00ca898c, 0xb, p, (u64)0);
}
