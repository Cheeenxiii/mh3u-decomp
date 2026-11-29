#include "types.h"
#include "ptr.h"

typedef union { f32 f; u32 u; } FU;
typedef struct { FU a, b; } F2;
extern P(void) data_00ca898c;
extern void *func_009f4090(u32 size, u32 align);
extern void *init_009f3fb4(void *m);
extern void func_009f3998(void *p, s32 a, s32 b, s32 c, F2 w);
extern void sUnit_addBottom(void *mgr, s32 n, void *p, u64 f);
extern void *func_009c06c4(u32 size, u32 align);
extern void *init_009c0640(void *m);
extern void func_009bf4b0(void *p, s32 a, s32 b, s32 c, f32 x, FU y, FU z, FU w);

void func_0063dc1c(void *self, s32 a, s32 b, s32 c, F2 w);

void requestCreateObject(void *self, s32 a, s32 b, s32 c, f32 x, FU y, FU z, FU w)
{
    FU yy = y; f32 xx = x;
    void *m = func_009c06c4(0x448, 0x10);
    void *p = m ? init_009c0640(m) : 0;
    func_009bf4b0(p, a, b, c, xx, yy, z, w);
    sUnit_addBottom(data_00ca898c, 0xb, p, (u64)0);
}
