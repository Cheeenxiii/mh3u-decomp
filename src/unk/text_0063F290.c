#include "types.h"
#include "ptr.h"

extern P(void) data_00ca898c;
extern void *func_009c06c4(u32 size, u32 align);
extern void *init_009c0640(void *m);
extern __softfp void func_009bf2ec(void *p, s32 a, s32 b, s32 c, f32 x, f32 y, f32 z);
extern void sUnit_addBottom(void *mgr, s32 n, void *p, u64 f);
typedef union { f32 f; u32 u; } FU;
typedef struct { FU a, b; } F2;
extern void *func_009d3bf0(u32 size, u32 align);
extern void *func_009d3b5c(void *m);
extern void func_009c9034(void *p, s32 a, s32 b, s32 c, F2 w);

__softfp void func_0063f290(void *self, s32 a, s32 b, s32 c, f32 x, f32 y, f32 z)
{
    void *m = func_009c06c4(0x448, 0x10);
    void *p = m ? init_009c0640(m) : 0;
    func_009bf2ec(p, a, b, c, x, y, z);
    sUnit_addBottom(data_00ca898c, 0xb, p, (u64)0);
}

void func_0063f31c(void *self, s32 a, s32 b, s32 c, F2 w)
{
    void *m = func_009d3bf0(0x490, 0x10);
    void *p = m ? func_009d3b5c(m) : 0;
    func_009c9034(p, a, b, c, w);
    sUnit_addBottom(data_00ca898c, 0xb, p, (u64)0);
}
