/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 func_0014054c(void);

typedef struct {
    u32 unk0;
    u8 pad[0x94];
    f32 unk98;
    f32 unk9c;
    f32 unka0;
    f32 unka4;
    f32 unka8;
    f32 unkac;
    f32 unkb0;
    f32 unkb4;
    u32 unkb8;
} UnkStruct;

void func_0097d844(void)
{
    UnkStruct *p;
    u32 v;

    p = (UnkStruct *)func_0014054c();
    p->unk0 = 0xE1A00000;
    p->unk98 = 0.0f;
    p->unk9c = 0.0f;
    p->unka0 = 0.0f;
    p->unka4 = 0.0f;
    p->unka8 = 0.0f;
    p->unkac = 0.0f;
    p->unkb0 = 0.0f;
    p->unkb4 = 0.0f;
    v = p->unkb8;
    v &= ~0xF;
    p->unkb8 = v;
}
