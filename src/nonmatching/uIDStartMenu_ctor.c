// uIDStartMenu constructor: state, unit table and work area cleared
#include "types.h"

u8 *func_009a6318(u8 *self);
void rGUI_zeroMemory(void *p, u32 n);

u8 *uIDStartMenu_ctor(u8 *p) {
    u8 *self = func_009a6318(p);
    u32 i;
    *(u32 *)self = 0x00B52464u;
    *(u32 *)(self + 0x208) = 0;
    *(u32 *)(self + 0x20C) = 0;
    *(f32 *)(self + 0x214) = 0.0f;
    *(u32 *)(self + 0x218) = 0;
    *(u32 *)(self + 0x220) = 0;
    *(u32 *)(self + 0x224) = 0;
    *(u32 *)(self + 0x29C) = 0;
    for (i = 0xA8; i <= 0x12C; i += 4) /* the unit table */
        *(u32 *)(self + 0x17000 + i) = 0;
    *(u32 *)(self + 0x294) = 0;
    *(u32 *)(self + 0x284) = 0;
    *(u32 *)(self + 0x288) = 0;
    *(u32 *)(self + 0x298) = 0;
    *(u32 *)(self + 0x22C) = 0;
    *(u32 *)(self + 0x230) = 0;
    *(u32 *)(self + 0x234) = 0;
    *(u32 *)(self + 0x238) = 0;
    *(s32 *)(self + 0x28C) = -1;
    *(u32 *)(self + 0x290) = 0;
    rGUI_zeroMemory(self + 0x2A4, 0x16E00);
    for (i = 0; i < 3; i++)
        self[0x2A0 + i] = 0;
    self[0x170A4] = 0;
    return self;
}
