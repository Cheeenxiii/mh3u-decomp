#include "types.h"
#include "ptr.h"
typedef struct Unit { P(void) vt; u32 flags; } Unit;
typedef struct P { s32 d; f32 x; } P;
typedef struct G { u8 pad[0xee]; u8 fee; } G;
extern P(G) data_00c42554;
extern P(void) data_00ca898c;
extern void *func_001c0700(u32 size, u32 align);
extern void *func_001c0688(void *m);
extern void func_001bbcdc(void *p, Unit *a, s32 b, s32 c, P q);
extern void sUnit_addBottom(void *mgr, s32 n, void *p, u64 f);
void func_0016744c(void *self, Unit *a, s32 b, s32 c, P q)
{
    void *m, *p;
    if (a == 0) return;
    if ((a->flags & 7) != 2 && (a->flags & 7) != 1) return;
    if (data_00c42554->fee != q.d) return;
    m = func_001c0700(0x128, 0x10);
    p = m ? func_001c0688(m) : 0;
    func_001bbcdc(p, a, b, c, q);
    sUnit_addBottom(data_00ca898c, 0xd, p, (u64)0);
}
