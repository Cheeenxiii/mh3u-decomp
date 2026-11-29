#include "types.h"
#include "ptr.h"

typedef union { f32 f; u32 u; } FU;
typedef struct { FU a, b, c; } F3;
typedef struct { FU a, b; } F2;
typedef struct { FU v[3]; } A3;
extern P(void) data_00ca898c;
extern void *func_009df1b4(u32 size, u32 align);
extern void *func_009df14c(void *m);
extern void setParam_009de9b8(void *p, s32 a, s32 b, s32 c, f32 x, FU y, FU z, F2 w);
extern void sUnit_addBottom(void *mgr, s32 n, void *p, u64 f);
extern void *func_009fa18c(u32 size, u32 align);
extern void *func_009fa0e0(void *m);
extern void setupQuest_009f9220(void *p, s32 a, s32 b, s32 c, f32 x, FU y, FU z, FU w);

void func_0063e25c(void *self, s32 a, s32 b, s32 c, f32 x, FU y, FU z, F2 w)
{
    FU yy = y; f32 xx = x;
    void *m = func_009df1b4(0x430, 0x10);
    void *p = m ? func_009df14c(m) : 0;
    setParam_009de9b8(p, a, b, c, xx, yy, z, w);
    sUnit_addBottom(data_00ca898c, 0xb, p, (u64)0);
}

void func_0063e2f8(void *self, s32 a, s32 b, s32 c, f32 x, FU y, FU z, FU w)
{
    FU yy = y; f32 xx = x;
    void *m = func_009fa18c(0x4a0, 0x10);
    void *p = m ? func_009fa0e0(m) : 0;
    setupQuest_009f9220(p, a, b, c, xx, yy, z, w);
    sUnit_addBottom(data_00ca898c, 0xb, p, (u64)0);
}
