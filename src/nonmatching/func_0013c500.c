/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u32 unk0;
    u16 unk4;
    u16 unk6;
    u32 unk8;
    u32 unkC;
    u32 unk10;
    u32 unk14;
    u32 unk18;
    u32 unk1c;
    u32 unk20;
    u32 unk24;
    u32 unk28;
    u32 unk2c;
    u32 unk30;
    u32 unk34;
} unkStruct;

void func_0013c500(unkStruct *p, u32 a1, u32 a2, u32 a3, u16 a4, f32 f0)
{
    extern u8 data_0013c500[];
    u32 *ip;
    u32 lo;
    u32 hi;

    p->unk0 = a2;
    p->unk4 = 0x11;
    p->unk6 = (u16)a4;
    p->unk8 = a1;
    p->unkC = a3;
    p->unk14 = f0;
    ip = (u32 *)data_0013c500;
    lo = ip[0x36];
    hi = ip[0x37];
    p->unk1c = lo;
    p->unk20 = hi;
    lo = ip[0x38];
    hi = ip[0x39];
    p->unk2c = 0;
    p->unk30 = 0;
    p->unk34 = 0;
    p->unk24 = lo;
    p->unk28 = hi;
}
