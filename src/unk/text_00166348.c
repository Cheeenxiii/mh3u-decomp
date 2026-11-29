#include "ptr.h"
typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef float f32; typedef unsigned long long u64;
typedef struct { u8 pad[0xe3b]; u8 fe3b; } O;
typedef struct { u8 pad[0xee]; u8 fee; } G;
extern P(G) data_00c42554;
extern P(void) data_00ca898c;
extern void *func_001dcd44(u32 size, u32 align);
extern void *init_001dccac(void *p);
extern void func_001dcb84(void *q, O *o, s32 b, f32 x);
extern void sUnit_addBottom(void *mgr, s32 line, void *o, u64 group);
void func_00166348(void *self, O *o, s32 b, f32 x)
{
    if (o->fe3b == data_00c42554->fee) {
        void *m = func_001dcd44(0xe0, 0x10);
        void *q = m ? init_001dccac(m) : 0;
        func_001dcb84(q, o, b, x);
        sUnit_addBottom(data_00ca898c, 0xd, q, 0);
    }
}
