#include "ptr.h"
typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef float f32; typedef unsigned long long u64;
typedef struct { u8 pad[0xee]; u8 fee; } G;
typedef struct { u8 pad[0xe3b]; u8 fe3b; } A;
extern P(G) data_00c42554;
extern P(void) data_00ca898c;
extern void *func_002f8874(u32 size, u32 align);
extern void *init_002f87f0(void *m);
extern void func_002f7e28(void *p, A *a, s32 b, s32 c, f32 x);
extern void sUnit_addBottom(void *mgr, s32 n, void *p, u64 f);
void func_00166aec(void *self, A *a, s32 b, s32 c, f32 x)
{
    if (a->fe3b == data_00c42554->fee) {
        void *m = func_002f8874(0xe0, 0x10);
        void *p = m ? init_002f87f0(m) : 0;
        func_002f7e28(p, a, b, c, x);
        sUnit_addBottom(data_00ca898c, 0xd, p, (u64)0);
    }
}
