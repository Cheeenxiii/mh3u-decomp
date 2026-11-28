/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x60];
    u32 unk60;
    u32 unk64;
    u32 unk68;
    u32 unk6c;
    u32 unk70;
} S;

extern u32 data_0058e5c0[];
extern u32 data_0058e5e0;

void copyFrom_004f07fc(S *s, u32 *p);

void func_004f42b0(S *s, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5)
{
    u32 buf[4];
    u32 *p;

    s->unk60 = a1;
    s->unk64 = a5;
    s->unk68 = a2;
    s->unk6c = a3;
    s->unk70 = a4;

    p = data_0058e5c0;
    buf[0] = data_0058e5e0;
    buf[1] = p[0];
    buf[2] = p[1];
    p += 8;
    copyFrom_004f07fc(s, buf);
}
