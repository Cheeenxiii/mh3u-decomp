#include "types.h"
#include "ptr.h"
typedef union { f32 f; u32 u; } FU;
typedef struct { FU a, b; } F2;
extern void *func_001aafc0(u32 size, u32 align);
extern void *init_001aaf50(void *self);
extern void func_001a9d60(void *self, void *a, s32 b, s32 c, f32 f, F2 g);
extern void sUnit_addBottom(void *mgr, s32 line, void *unit, u64 flags);
extern P(void) data_00ca898c;
typedef struct { u8 pad[0xee]; u8 id; } G;
extern P(G) data_00c42554;
void func_0016669c(void *unused, u8 *a, s32 b, s32 c, f32 f, F2 g)
{
    if (a[0xe3b] == data_00c42554->id) {
        if (a[0xe3c] != 1 || (a[0xe3d] != 1 && a[0xe3d] != 2)) {
            void *m = func_001aafc0(0xd0, 0x10);
            void *p = m ? init_001aaf50(m) : 0;
            func_001a9d60(p, a, b, c, f, g);
            sUnit_addBottom(data_00ca898c, 0xd, p, 0);
        }
    }
}
