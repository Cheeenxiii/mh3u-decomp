#include "types.h"
#include "ptr.h"
extern P(void) data_00ca898c;
extern void *func_009e2b64(u32 size, u32 align);
extern void *func_009e2ad4(void *m);
extern void func_009e2174(void *p, s32 a, u32 i);
extern void sUnit_addBottom(void *mgr, s32 n, void *p, u64 f);
void func_0063e820(void *self, s32 a)
{
    u32 i;
    for (i = 0; i < 4; i++) {
        void *m = func_009e2b64(0x490, 0x10);
        void *p = m ? func_009e2ad4(m) : 0;
        func_009e2174(p, a, i);
        sUnit_addBottom(data_00ca898c, 0xb, p, (u64)0);
    }
}
