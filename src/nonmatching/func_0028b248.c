/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x100];
    s32 unk100;
    s32 unk104;
    s32 unk108;
    s32 unk10c;
    s32 unk110;
    s32 unk114;
    s32 unk118;
} UnkStruct;

typedef struct {
    u8 pad0[0x18];
    void* unk18;
} UnkStruct2;

extern UnkStruct2* lbl_0028b660;
extern void addItem_0028cfbc(UnkStruct* r0, s32 r1, s32 r2, s32 r3);
extern void rGUI_zeroMemory(s32 r0, s32 r1);
extern void clearMemory(s32 r0, s32 r1);

void func_0028b248(UnkStruct* r0, s32 r1, s32 r2)
{
    s32 sp8;
    s16 spc;
    s16 spe;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1c;
    s32 sp30;
    s32 sp58;
    s32 sp5c;
    s32 r0_val;
    s32 r1_val;
    s32 r2_val;
    s32 r3_val;
    s32 i;
    s32 temp;
    s32 temp2;
    s32 temp3;

    r0_val = ((s32 (*)(void))((u32*)(*(u32*)(r1 + 4)))[7])();
    if (r0_val != 0) {
        r0_val = ((s32 (*)(s32, s32))((u32*)(*(u32*)lbl_0028b660->unk18))[8])(0x4000, 0x10);
        r0->unk10c = r0_val;
        rGUI_zeroMemory(r0_val, 0x4000);
        r0->unk110 = 0;
        r0_val = ((s32 (*)(s32, s32))((u32*)(*(u32*)lbl_0028b660->unk18))[8])(0x20000, 0x10);
        r0->unk114 = r0_val;
        clearMemory(r0_val, 0x20000);
        r0->unk118 = 0;
        r0->unk104 = 0;
        r0_val = ((s32 (*)(s32, s32))((u32*)(*(u32*)lbl_0028b660->unk18))[8])(r0->unk100 << 3, 0x10);
        r0->unk108 = r0_val;
        rGUI_zeroMemory(r0_val, r0->unk100 << 3);
        addItem_0028cfbc(r0, sp30, sp58, sp5c);
        sp8 = 0x0028b9e4;
        spc = 0xf;
        spe = r2;
        sp10 = 0;
        sp14 = 0;
        sp18 = r0->unk110;
        sp1c = r0->unk110 << 2;
        if (r0->unk110 != 0) {
            for (i = 0; i < r0->unk110; i++) {
                if ((i & 1) == 1) {
                    temp = r0->unk10c;
                    temp2 = sp1c;
                    temp3 = ((u32*)(*(u32*)temp))[1];
                    temp3 = (temp3 << 0x11) >> 0x11;
                    temp3 = temp3 + (temp3 << 2);
                    temp3 = 8 + (temp3 << 3);
                    temp2 = temp2 + temp3;
                    sp1c = temp2;
                }
            }
        }
    }
}
