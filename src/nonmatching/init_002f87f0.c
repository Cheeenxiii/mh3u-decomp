/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0xb0];
    u32 unk_b0;
    u32 unk_b4;
    u32 unk_b8;
    u32 unk_bc;
    u32 unk_c0;
    u32 unk_c4;
    u32 unk_c8;
    u32 unk_cc;
    u32 unk_d0;
    u32 unk_d4;
    u32 unk_d8;
} UnkStruct;

extern void func_00264fc4(void);
extern u32 lbl_0030b5e0;
extern f32 lbl_0030b5e4;

void init_002f87f0(UnkStruct *p)
{
    func_00264fc4();
    *(u32 *)p = lbl_0030b5e0;
    p->unk_d4 = lbl_0030b5e4;
    p->unk_d8 = (u32)((u8 *)p + 0xb0);
    p->unk_b0 = 0;
    p->unk_b4 = 0;
    p->unk_b8 = 0;
    p->unk_bc = 0;
    p->unk_c0 = 0;
    p->unk_c4 = 0;
    p->unk_c8 = 0;
    p->unk_cc = 0;
    p->unk_d0 = 0;
    p->unk_d4 = 0;
}
