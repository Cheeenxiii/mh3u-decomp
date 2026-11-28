/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_00010560c(void *);

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 unkC;
    u32 unk10;
    u32 unk14;
    u32 unk18;
    f32 unk1C;
} S;

void *func_0095318c(S *p)
{
    p->unk0 = 0x0e1a0000;
    p->unk1C = 1.0f;
    func_00010560c((u8 *)p + 8);
    return p;
}
