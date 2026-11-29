#include "types.h"
#include "ptr.h"
typedef union { f32 f; u32 u; } FU;
typedef struct { FU a, b; } F2;
typedef struct { u8 pad[0xee]; u8 fee; } G;
typedef struct { u8 pad[0xf]; u8 ff; } C;
extern P(G) data_00c42554;
extern P(void) data_00ca898c;
extern s32 func_001a1274(C *c);
extern void *func_001a2334(u32 size, u32 align);
extern void *func_001a22a8(void *m);
extern void updateState_001a1340(void *p, void *a, s32 b, C *c, F2 w);
extern void sUnit_addBottom(void *mgr, s32 n, void *p, u64 f);
void func_0015f020(void *self, void *a, s32 b, C *c, F2 w)
{
    if (c->ff == data_00c42554->fee) {
        if (b != 0xb && (b != 0x11 || func_001a1274(c))) {
            void *m = func_001a2334(0xe0, 0x10);
            void *p = m ? func_001a22a8(m) : 0;
            updateState_001a1340(p, a, b, c, w);
            sUnit_addBottom(data_00ca898c, 0xd, p, (u64)0);
        }
    }
}
