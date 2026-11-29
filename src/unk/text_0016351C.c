#include "types.h"
#include "ptr.h"
typedef union { f32 f; u32 u; } FU;
extern void *func_001ef9e8(u32 size, u32 align);
extern void *func_001ef984(void *self);
extern void func_001ef8f0(void *self, void *a, s32 b, s32 c, f32 f, FU g);
extern void sUnit_addBottom(void *mgr, s32 line, void *unit, u64 flags);
extern P(void) data_00ca898c;
void func_0016351c(void *unused, void *a, s32 b, s32 c, f32 f, FU g)
{
    void *m = func_001ef9e8(0xc0, 0x10);
    void *p = m ? func_001ef984(m) : 0;
    func_001ef8f0(p, a, b, c, f, g);
    sUnit_addBottom(data_00ca898c, 0xd, p, 0x8000000);
}
