/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u32 unk0;
    u8 unk4;
    u8 unk5;
    u8 pad6;
    u8 unk7;
    u32 unk8;
    u32 unkC;
    u32 unk10;
    u32 unk14;
    u32 unk18;
    u32 unk1c;
    u8 pad20[0x40];
    u32 unk60;
    u32 unk64;
    u32 unk68;
    u32 unk6c;
    u32 unk70;
    u32 unk74;
    u32 unk78;
    u32 unk7c;
    u32 unk80;
    u32 unk84;
    u32 unk88;
    u32 unk8c;
} Pad;

extern void *sPad_GetInstance(void);
extern void *sPad_Alloc(u32 size, u32 flags);
extern void sPad_Init(void *p, u32 size);

extern u32 lbl_0x00000000;

void sPad_Pad_createInstance(void)
{
    Pad *p;
    void *inst;
    u32 *vtable;
    void *(*fn)(u32, u32, u32);

    inst = sPad_GetInstance();
    vtable = *(u32 **)inst;
    fn = (void *(*)(u32, u32, u32))(vtable[9]);
    p = (Pad *)fn(0x90, 0x10, 0);
    if (p == 0) {
        return;
    }
    p->unk0 = lbl_0x00000000;
    p->unk4 = 0;
    p->unk5 = 0;
    p->unk7 = 0;
    p->unk8 = 0;
    p->unkC = 0;
    p->unk10 = 0;
    p->unk14 = 0;
    p->unk18 = 0;
    sPad_Init((u8 *)p + 0x1c, 0x44);
    p->unk60 = 0;
    p->unk64 = 0;
    p->unk68 = 0;
    p->unk6c = 0;
    p->unk70 = 0;
    p->unk74 = 0;
    p->unk78 = 0;
    p->unk7c = 0;
    p->unk80 = 0;
    p->unk84 = 0;
    p->unk88 = 0;
    p->unk8c = 0;
    p->unk14 = 0x28;
    p->unk18 = 0x91;
    p->unk1c = 1;
}
