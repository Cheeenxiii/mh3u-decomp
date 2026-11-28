/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 unkC;
    u32 unk10;
    s32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    u32 unk2C;
    u8 pad30[0x44];
    u32 unk74;
    u8 pad78[0x44];
    u32 unkBC;
} unk_struct;

extern void *func_00ac3a90;
extern s32 rGUI_zeroMemory(void *p, s32 a);
extern f32 func_00ac39d8_f32;

void func_00ac39d8(void *arg0)
{
    unk_struct *p;
    void *(*fn)(s32, s32, s32, s32);

    fn = *(void *(**)(s32, s32, s32, s32))(&func_00ac3a90);
    if (fn == 0) {
        return;
    }
    p = fn(0x10000, 0x100, 0, 0x1CC);
    if (p == 0) {
        return;
    }
    rGUI_zeroMemory(p, 0x1CC);
    p->unk0 = 0x2600;
    p->unk4 = 0x2600;
    p->unk8 = 0x01010101;
    p->unkC = 0x01010101;
    p->unk18 = func_00ac39d8_f32;
    p->unk1C = func_00ac39d8_f32;
    p->unk20 = func_00ac39d8_f32;
    p->unk24 = func_00ac39d8_f32;
    p->unk28 = func_00ac39d8_f32;
    p->unk2C = 0;
    p->unk14 = -1000;
    p->unk74 = (u32)arg0;
    p->unkBC = (u32)arg0;
}
