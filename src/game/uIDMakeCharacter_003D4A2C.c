#include "types.h"
#include "ptr.h"

extern void uIDMakeCharacter_setVisible(void);
extern P(u32) data_00ca898c;

void func_003d4a2c(u8 *arg0) {
    LD(s32, arg0, 0x5B8) = (s32) (LD(s32, arg0, 0x5B0));
    LD(s32, arg0, 0x5B0) = (s32) (LD(s32, arg0, 0x5B4));
    LD(s32, arg0 + 0x5B0, 0xC) = 0;
}

void func_003d4a48(u8 *self) {

}

void func_003d4a4c(u32 r0, u32 r1)
{
    u32 *p;
    u32 v;

    uIDMakeCharacter_setVisible();
    p = data_00ca898c;
    v = p[0x13];
    v = (v & ~4) | (r1 << 2);
    p[0x13] = v;
}
