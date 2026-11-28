#include "types.h"

typedef struct S { u8 pad[0x5e4]; s32 f5e4; s32 f5e8; s32 f5ec; s32 f5f0; s32 f5f4; u8 pad2[0x10]; s32 f608; s32 f60c; s32 f610; s32 f614; s32 f618; u8 pad3[0x48]; s32 f664; } S;
extern void uIDMakeCharacter_initMakeCharacter(S *self);

void func_003db2d0(u8 *arg0) {
    s32 temp_r1;

    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x5D0)) + ((*(s32 *)((u8 *)((arg0 + 0x5D0)) + 4)) * 4);
    if ((*(s32 *)((u8 *)(arg0) + 0x5D8)) != temp_r1) {
        (*(s32 *)((u8 *)(arg0) + 0x5A4)) = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x5D8)) = temp_r1;
    (*(s32 *)((u8 *)(arg0) + 0x5A0)) = temp_r1;
}

void uIDMakeCharacter_initCharacter_003db2f8(S *self)
{
    self->f5e4 = 0;
    self->f5e8 = 0;
    self->f5ec = 0;
    self->f5f0 = 0;
    self->f5f4 = 0xbd;
    self->f664 = 0;
    uIDMakeCharacter_initMakeCharacter(self);
    self->f60c = 0;
    self->f608 = 0;
    self->f618 = -1;
    self->f614 = 0;
    self->f610 = 0;
}
