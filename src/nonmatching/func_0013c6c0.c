/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u32 unk0;
    u16 unk4;
    u16 unk6;
    u32 unk8;
    u32 unkC;
    u32 unk10;
    f32 unk14;
    u32 unk18;
    u32 unk1c;
    u32 unk20;
    u32 unk24;
    u32 unk28;
    u32 unk2c;
    u32 unk30;
    u32 unk34;
} UnkStruct;

extern u32 data_0013c6c0[];

void func_0013c6c0(UnkStruct *p, u32 a1, u32 a2, u32 a3, u16 a4, f32 a5)
{
    u32 *d;
    u32 t0;
    u32 t1;
    u32 t2;
    u32 t3;

    d = data_0013c6c0;
    t0 = d[0];
    t1 = d[1];
    t2 = d[2];
    t3 = d[3];
    p->unk0 = a2;
    p->unk4 = 2;
    p->unk6 = a4;
    p->unk8 = a1;
    p->unkC = a3;
    p->unk14 = a5;
    *(u32 *)&p->unk1c = t0;
    *(u32 *)&p->unk20 = t1;
    p->unk2c = 0;
    p->unk30 = 0;
    p->unk34 = 0;
    *(u32 *)&p->unk24 = t2;
    *(u32 *)&p->unk28 = t3;
}
