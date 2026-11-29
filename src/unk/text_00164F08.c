#include "types.h"
#include "ptr.h"
typedef union { f32 f; u32 u; } FU;
typedef struct { u8 pad[0xe3b]; u8 be3b; } A;
typedef struct { u8 pad[0xee]; u8 fee; } G;
extern P(G) data_00c42554;
extern P(void) data_00ca898c;
extern void *func_001a9d28(u32 size, u32 align);
extern void *func_001a9cb4(void *m);
extern void func_001a9b48(void *p, A *a, s32 b, s32 c, FU y);
extern void sUnit_addBottom(void *mgr, s32 n, void *p, u64 f);
void func_00164f08(void *self, A *a, s32 b, s32 c, FU y)
{
    if (a->be3b == data_00c42554->fee) {
        void *m = func_001a9d28(0x118, 0x10);
        void *p = m ? func_001a9cb4(m) : 0;
        func_001a9b48(p, a, b, c, y);
        sUnit_addBottom(data_00ca898c, 0xd, p, (u64)0);
    }
}
