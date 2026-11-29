#include "types.h"
#include "ptr.h"
typedef union { f32 f; u32 u; } FU;
extern void *func_001c0700(u32 size, u32 align);
extern void *func_001c0688(void *self);
extern void func_001bbd18(void *self, void *a, s32 b, s32 c, f32 f, FU g);
extern void sUnit_addBottom(void *mgr, s32 line, void *unit, u64 flags);
extern P(void) data_00ca898c;
typedef struct { u8 pad[0xee]; u8 id; } G;
extern P(G) data_00c42554;
void func_0016750c(void *unused, void *a, s32 b, s32 c, f32 f, FU g)
{
    if (data_00c42554->id == c) {
        void *m = func_001c0700(0x128, 0x10);
        void *p = m ? func_001c0688(m) : 0;
        func_001bbd18(p, a, b, c, f, g);
        sUnit_addBottom(data_00ca898c, 0xd, p, 0);
    }
}
