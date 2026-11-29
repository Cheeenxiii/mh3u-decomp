#include "types.h"
#include "ptr.h"
typedef union { f32 f; u32 u; } FU;
extern P(void) data_00ca898c;
extern void *func_009e0584(u32 size, u32 align);
extern void *init_009e04b4(void *m);
extern void func_009dfb68(void *p, s32 a, s32 b, s32 c, f32 x, FU y);
extern void sUnit_addBottom(void *mgr, s32 n, void *p, u64 f);
void func_0063d020(void *self, s32 a, s32 b, s32 c, f32 x, FU y)
{
    FU yy = y;
    f32 xx = x;
    void *m = func_009e0584(0x470, 0x10);
    void *p = m ? init_009e04b4(m) : 0;
    func_009dfb68(p, a, b, c, xx, yy);
    sUnit_addBottom(data_00ca898c, 0xb, p, (u64)0);
}
