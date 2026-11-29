#include "types.h"
typedef struct { u8 pad[0xe3b]; u8 fe3b; } A;
typedef struct { u8 pad[0xee]; u8 fee; } G;
extern G *data_00c42554;
extern void *data_00ca898c;
extern void *func_001dcd44(u32 size, u32 align);
extern void *init_001dccac(void *m);
extern void func_001dc7bc(void *p, A *a, s32 b);
extern void insertNode_005a16fc(void *mgr, s32 n, void *p, u64 f);
void func_0016071c(void *self, A *a, s32 b)
{
    if (a->fe3b == data_00c42554->fee) {
        void *m = func_001dcd44(0xe0, 0x10);
        void *p = m ? init_001dccac(m) : 0;
        func_001dc7bc(p, a, b);
        insertNode_005a16fc(data_00ca898c, 0xd, p, (u64)0);
    }
}
