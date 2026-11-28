/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[8];
    u8 unk8;
    u8 pad9[7];
    u32 unk10;
    u32 unk14;
} RpcNetSystem;

extern void func_949340(void *p);
extern int func_949214(void *p, int x);
extern u64 func_9492a0(void *p, int x);
extern void func_949374(void *p);

void RpcNetSystem_Match_vf7(RpcNetSystem *r4)
{
    u8 sp[0x28];
    int r0;
    u64 r;

    func_949340(sp);
    r0 = func_949214(sp, 1);
    if (r0 != 1) {
        r0 = 0;
    }
    r4->unk8 = r0;
    r = func_9492a0(sp, 8);
    r4->unk10 = (u32)r;
    r4->unk14 = (u32)(r >> 32);
    func_949374(sp);
}
