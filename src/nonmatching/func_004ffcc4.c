/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[0x34];
    f32 unk34;
} S;

extern s32 func_0010b828(void);
extern u16 data_004ffd54[];

void func_004ffcc4(s32 r4, s32 r5, f32 s0)
{
    S *p;

    if (func_0010b828() == 0) {
        return;
    }

    p = (S *)(r4 + ((data_004ffd54[r4] & 1) * 3 << 5) + (r5 << 2) + 0x1000 + 0xb0);
    p->unk34 = s0;
    *(u32 *)p |= 0x40000;
}
