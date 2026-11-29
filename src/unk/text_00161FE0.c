#include "types.h"
#include "ptr.h"
typedef struct { u8 pad[0x54]; u8 f54; } D;
typedef struct { u8 pad[0xd5c]; P(D) d; } A;
typedef struct { u8 pad[0xee]; u8 fee; } G;
extern P(G) data_00c42554;
extern P(void) data_00ca898c;
extern void *func_001c0ff8(u32 size, u32 align);
extern void *func_001c0f80(void *m);
extern void func_001c0e54(void *p, A *a, s32 b);
extern void sUnit_addBottom(void *mgr, s32 n, void *p, u64 f);
void func_00161fe0(void *self, A *a, s32 b)
{
    if (a->d->f54 == data_00c42554->fee) {
        void *m = func_001c0ff8(0xd8, 0x10);
        void *p = m ? func_001c0f80(m) : 0;
        func_001c0e54(p, a, b);
        sUnit_addBottom(data_00ca898c, 0xd, p, (u64)0);
    }
}
