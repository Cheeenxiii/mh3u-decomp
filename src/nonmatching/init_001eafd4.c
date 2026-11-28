/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0xac];
    s32 unkAC;
    u8 padB0[0x1c];
    f32 unkCC;
    u8 padD0[0x8];
    u32 unkD8;
} S;

extern void func_00264fc4(void);
extern f32 lbl_001eb034f;

void init_001eafd4(S *p)
{
    u32 z;
    func_00264fc4();
    p->unkD8 = (u32)((u8 *)p + 0xb0);
    p->unkCC = lbl_001eb034f;
    z = 0;
    ((u32 *)p)[0x2c] = z;
    ((u32 *)p)[0x2d] = z;
    ((u32 *)p)[0x2e] = z;
    ((u32 *)p)[0x2f] = z;
    ((u32 *)p)[0x30] = z;
    ((u32 *)p)[0x31] = z;
    ((u32 *)p)[0x32] = z;
    ((u32 *)p)[0x33] = z;
    ((u32 *)p)[0x34] = z;
    ((u32 *)p)[0x35] = z;
    p->unkAC = 0x37;
}
