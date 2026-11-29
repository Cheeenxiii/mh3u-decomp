#include "types.h"
#include "ptr.h"

typedef union { f32 f; u32 u; } FU;
extern P(void) data_00ca898c;
extern void *func_009c06c4(u32 size, u32 align);
extern void *init_009c0640(void *m);
extern void func_009c03a8(void *p, void *a, s32 b, s32 c, FU y, FU z);
extern void sUnit_addBottom(void *mgr, s32 n, void *p, u64 f);
extern __softfp void func_009c0470(void *p, s32 a, s32 b, s32 c, f32 x, f32 y, f32 z);
extern __softfp void func_009c0510(void *p, s32 a, s32 b, s32 c, f32 x, f32 y, f32 z);

void func_0063e420(void *self, void *a, s32 b, s32 c, FU y, FU z)
{
    void *m = func_009c06c4(0x448, 0x10);
    void *p = m ? init_009c0640(m) : 0;
    func_009c03a8(p, a, b, c, y, z);
    sUnit_addBottom(data_00ca898c, 0xb, p, (u64)0);
}

__softfp void func_0063e4ac(void *self, s32 a, s32 b, s32 c, f32 x, f32 y, f32 z)
{
    void *m = func_009c06c4(0x448, 0x10);
    void *p = m ? init_009c0640(m) : 0;
    func_009c0470(p, a, b, c, x, y, z);
    sUnit_addBottom(data_00ca898c, 0xb, p, (u64)0);
}

__softfp void func_0063e538(void *self, s32 a, s32 b, s32 c, f32 x, f32 y, f32 z)
{
    void *m = func_009c06c4(0x448, 0x10);
    void *p = m ? init_009c0640(m) : 0;
    func_009c0510(p, a, b, c, x, y, z);
    sUnit_addBottom(data_00ca898c, 0xb, p, (u64)0);
}
