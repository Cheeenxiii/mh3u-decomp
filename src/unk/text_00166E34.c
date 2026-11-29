#include "ptr.h"
typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef float f32; typedef unsigned long long u64;
typedef struct { u8 pad[0xe3b]; u8 fe3b; } O;
typedef struct { u8 pad[0xee]; u8 fee; } G;
extern P(G) data_00c42554;
extern P(void) data_00ca898c;
extern void *func_003b88e0(u32 size, u32 align);
extern void *init_003b8844(void *p);
extern void func_003b7940(void *q, O *o, s32 b, f32 x);
extern void sUnit_addBottom(void *mgr, s32 line, void *o, u64 group);
void func_00166e34(void *self, O *o, s32 b, f32 x)
{
    if (o->fe3b == data_00c42554->fee) {
        void *m = func_003b88e0(0xf8, 0x10);
        void *q = m ? init_003b8844(m) : 0;
        func_003b7940(q, o, b, x);
        sUnit_addBottom(data_00ca898c, 0xd, q, 0);
    }
}
