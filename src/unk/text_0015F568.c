#include "ptr.h"
typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef float f32; typedef unsigned long long u64;
typedef union { f32 f; u32 u; } FU;
typedef struct { u8 pad[0xee]; u8 fee; } G;
typedef struct { u8 pad[0xe3b]; u8 fe3b; } A;
extern P(G) data_00c42554;
extern P(void) data_00ca898c;
extern s32 func_0082b2d0(A *, s32);
extern void *func_001aca1c(u32 size, u32 align);
extern void *init_001ac990(void *m);
extern void func_001ab6d0(void *p, A *a, s32 b, s32 c, f32 x, FU y);
extern void sUnit_addBottom(void *mgr, s32 n, void *p, u64 f);
void func_0015f568(void *self, A *a, s32 b, s32 c, f32 x, FU y)
{
    if (a->fe3b == data_00c42554->fee && func_0082b2d0(a, 0) == 0) {
        void *m = func_001aca1c(0xe0, 0x10);
        void *p = m ? init_001ac990(m) : 0;
        func_001ab6d0(p, a, b, c, x, y);
        sUnit_addBottom(data_00ca898c, 0xd, p, (u64)0);
    }
}
