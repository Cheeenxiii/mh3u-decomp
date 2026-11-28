/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 unk0[8];
    u8 unk8;
    u8 pad9[7];
    u32 unk10;
    u32 unk14;
} RpcNetSystem_Match_vf6_t;

void RpcNetSystem_Match_vf6(void);
void func_9474d4();
void func_9471a4();
void func_94726c();
void func_947514();

void RpcNetSystem_Match_vf6(void)
{
    RpcNetSystem_Match_vf6_t *r4;
    u8 sp8[0x28];
    u32 r2;
    u32 r3;
    u32 r1;

    func_9474d4(sp8);
    if (r4->unk8 != 0) {
        r1 = 1;
    } else {
        r1 = 0;
    }
    r2 = 1;
    func_9471a4(sp8, r1, r2);
    *(u32 *)sp8 = 8;
    r2 = r4->unk10;
    r3 = r4->unk14;
    func_94726c(sp8, r2, r3);
    func_947514(sp8);
}
