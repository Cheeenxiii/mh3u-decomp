#include "types.h"
#include "ptr.h"
typedef struct { u8 pad[0xee]; u8 fee; } G;
typedef struct { u8 pad[0xe3b]; u8 fe3b; } A;
extern P(G) data_00c42554;
extern P(void) data_00ca898c;
extern void *func_001a9d28(u32 size, u32 align);
extern void *func_001a9cb4(void *m);
extern void func_001a9a60(void *p, A *a, s32 b);
extern void sUnit_addBottom(void *mgr, s32 n, void *p, u64 f);
void func_0015f410(void *self, A *a, s32 b)
{
    if (a->fe3b == data_00c42554->fee) {
        if (b != 7) {
            void *m = func_001a9d28(0x118, 0x10);
            void *p = m ? func_001a9cb4(m) : 0;
            func_001a9a60(p, a, b);
            sUnit_addBottom(data_00ca898c, 0xd, p, (u64)0);
        }
    }
}
