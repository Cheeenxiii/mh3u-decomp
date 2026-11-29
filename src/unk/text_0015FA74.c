#include "ptr.h"
typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef float f32; typedef unsigned long long u64;
typedef union { f32 f; u32 u; } FU;
typedef struct { u8 pad[0xee]; u8 fee; } G;
extern P(G) data_00c42554;
extern P(void) data_00ca898c;
extern void *func_001b5148(u32 size, u32 align);
extern void *func_001b50e0(void *m);
extern void func_001b4dc4(void *p, void *a, s32 b, s32 c, f32 x, FU y);
extern void sUnit_addBottom(void *mgr, s32 n, void *p, u64 f);
void func_0015fa74(void *self, void *a, s32 b, s32 c, f32 x, FU y)
{
    if (data_00c42554->fee == b) {
        void *m = func_001b5148(0xc8, 0x10);
        void *p = m ? func_001b50e0(m) : 0;
        func_001b4dc4(p, a, b, c, x, y);
        sUnit_addBottom(data_00ca898c, 0xd, p, (u64)0);
    }
}
