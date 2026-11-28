/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_0008a2fbc(void);

typedef struct {
    u32 unk0;
    u32 unk4;
    u8 pad[0x30];
    u32 unk38;
    u32 unk3c;
    u32 unk40;
    u32 unk44;
    u32 unk34;
} Struct;

void func_002acc7c(Struct *p)
{
    func_0008a2fbc();
    p->unk38 = 0;
    p->unk3c = 0;
    p->unk40 = 0;
    p->unk44 = (u32)&p->unk38;
    p->unk0 = 0xE59F0038;
    p->unk4 = (p->unk4 & ~0x3000000 & ~0xff0000) | 0x10000;
    p->unk34 = 0x1f4;
}
