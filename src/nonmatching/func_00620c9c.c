/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initPlayer */
#include "types.h"

typedef struct {
    u8 pad0[0x10];
    u8 unk10;
} Unk;

extern void *func_0032e374(void *param_1);
extern void *init_005aef80(void);
extern void rGUI_zeroMemory(void *p, u32 size);

extern u32 lbl_00620edc;
extern f32 lbl_00620ed8;
extern u32 lbl_00620ed4;

void func_00620c9c(void)
{
    u8 *base;
    u8 *p;
    u32 i;

    func_0032e374((void *)0x11838b0);
    base = (u8 *)init_005aef80();
    base -= 0x4c00;
    base -= 0x1b4;
    *(u32 *)base = lbl_00620edc;
    *(f32 *)(base + 0x4c00 + 0x118 + 0x24) = lbl_00620ed8;

    p = (u8 *)init_005aef80();
    p -= 0x8c00;
    p -= 0xf4;
    *(f32 *)(p + 0x7000 + 0x830 + 0xc) = lbl_00620ed8;
    *(u8 *)(p + 0x10) = 1;
    *(u32 *)lbl_00620ed4 = (u32)p;

    rGUI_zeroMemory(p + 0x4800 + 0x2f8, 0x220);
    rGUI_zeroMemory(p + 0x4c00 + 0x118, 0xb8);
    rGUI_zeroMemory(p + 0x7400 + 0x1b4, 0x4c);
    rGUI_zeroMemory(p + 0x7600, 0x44);

    for (i = 0; i < 16; i++) {
        *(u32 *)(p + 0x7400 + 0x244 + i * 4) = 0;
    }
    for (i = 0; i < 8; i++) {
        *(u32 *)(p + 0x8800 + 0x2f4 + i * 4) = 0;
    }

    rGUI_zeroMemory(p + 0x4000 + 0xe10, 0x2d8);
    rGUI_zeroMemory(p + 0x4000 + 0x3c40, 0x148);
    *(u32 *)(p + 0x7c00 + 0x188) = 0;
    *(u32 *)(p + 0x7c00 + 0x18c) = 0;
}
