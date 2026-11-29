#include "types.h"
#include "ptr.h"
typedef struct { u8 pad[0xee]; u8 fee; } G;
extern P(G) data_00c42554;
extern P(void) data_00ca898c;
extern void *func_001c0700(u32 size, u32 align);
extern void *func_001c0688(void *m);
extern void func_001c05e4(void *p, void *a, u32 b, s32 c, f32 x, f32 y);
extern void sUnit_addBottom(void *mgr, s32 n, void *p, u64 f);
void func_001650cc(void *self, void *a, u32 b, s32 c, f32 x, f32 y)
{
    if (data_00c42554->fee == b) {
        void *m = func_001c0700(0x128, 0x10);
        void *p = m ? func_001c0688(m) : 0;
        func_001c05e4(p, a, b, c, x, y);
        sUnit_addBottom(data_00ca898c, 0xd, p, (u64)0);
    }
}
