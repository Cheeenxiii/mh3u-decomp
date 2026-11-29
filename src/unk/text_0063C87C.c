#include "types.h"
#include "ptr.h"
typedef union { f32 f; u32 u; } FU;
extern void *func_009c06c4(u32, u32);
extern void *init_009c0640(void *);
extern void func_009bf520(void *, void *, s32, s32, FU);
extern void sUnit_addBottom(void *, s32, void *, u64);
extern P(void) data_00ca898c;
void func_0063c87c(void *self, void *a, s32 b, s32 c, FU d)
{
    void *m = func_009c06c4(0x448, 0x10);
    void *p = m ? init_009c0640(m) : 0;
    func_009bf520(p, a, b, c, d);
    sUnit_addBottom(data_00ca898c, 0xb, p, (u64)0);
}
