#include "types.h"
#include "ptr.h"
typedef union { f32 f; u32 u; } FU;
typedef struct { FU a, b; } F2;
extern P(void) data_00ca898c;
extern void *func_009eea58(u32 size, u32 align);
extern void *func_009ee9f8(void *m);
extern void func_009ee2e8(void *p, s32 a, s32 b, s32 c, F2 w);
extern void sUnit_addBottom(void *mgr, s32 n, void *p, u64 f);
void func_0063d758(void *self, s32 a, s32 b, s32 c, F2 w)
{
    void *m = func_009eea58(0x490, 0x10);
    void *p = m ? func_009ee9f8(m) : 0;
    func_009ee2e8(p, a, b, c, w);
    sUnit_addBottom(data_00ca898c, 0xb, p, (u64)0);
}
