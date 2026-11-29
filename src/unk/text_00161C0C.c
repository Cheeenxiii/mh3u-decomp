#include "types.h"
#include "ptr.h"
typedef struct A { u8 pad[0xe3b]; u8 fe3b; } A;
typedef struct G { u8 pad[0xee]; u8 fee; } G;
extern P(G) data_00c42554;
extern P(void) data_00ca898c;
extern void *func_001b0f50(u32 size, u32 align);
extern void *func_001b0ed8(void *m);
extern void func_001b0528(void *p, A *a, s32 b, s32 c, f32 x, s32 d);
extern void sUnit_addBottom(void *mgr, s32 n, void *p, u64 f);
void func_00161c0c(void *self, A *a, s32 b, s32 c, f32 x, s32 d)
{
    void *m, *p;
    if (a->fe3b != data_00c42554->fee) return;
    m = func_001b0f50(0x110, 0x10);
    p = m ? func_001b0ed8(m) : 0;
    func_001b0528(p, a, b, c, x, d);
    if (d == 6 || d == 7) sUnit_addBottom(data_00ca898c, 0xd, p, (u64)0x8000000);
    else sUnit_addBottom(data_00ca898c, 0xd, p, (u64)0);
}
