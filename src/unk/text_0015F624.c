#include "types.h"
#include "ptr.h"
extern void *func_001acf7c(u32 size, u32 align);
extern void *func_001acf14(void *self);
extern void func_001aca58(void *self, void *a, s32 b, s32 c, f32 f);
extern void sUnit_addBottom(void *mgr, s32 line, void *unit, u64 flags);
extern P(void) data_00ca898c;
typedef struct { u8 pad[0xee]; u8 id; } G;
extern P(G) data_00c42554;
void func_0015f624(void *unused, u8 *a, s32 b, s32 c, f32 f)
{
    if (a[0xe3b] == data_00c42554->id) {
        void *m = func_001acf7c(0xc8, 0x10);
        void *p = m ? func_001acf14(m) : 0;
        func_001aca58(p, a, b, c, f);
        sUnit_addBottom(data_00ca898c, 0xd, p, 0);
    }
}
