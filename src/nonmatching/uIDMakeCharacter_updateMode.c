/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateMode */
#include "types.h"
#include "game/uIDMakeCharacter.h"

void func_003d7224(void *r4, s32 r1, s32 r2);
void func_003dcfe4(void *r4);
void func_0032302c(void *r4, s32 r1);

void uIDMakeCharacter_updateMode(uIDMakeCharacter *self) {
    s32 mode;
    s32 flag;

    mode = *(s32 *)((u8 *)self + 0x5D8);
    if (mode == 0) {
        if (*(s32 *)((u8 *)self + 0x608) == 0) {
            *(s32 *)((u8 *)self + 0x608) = 1;
        } else {
            *(s32 *)((u8 *)self + 0x608) = 0;
        }
        func_003d7224(self, 0, *(s32 *)((u8 *)self + 0x608));
        func_003dcfe4(self);
        func_0032302c(self, 0);
        return;
    }
    if (mode == 1) {
        *(s32 *)((u8 *)self + 0x5B4) = 0xE;
        *(s32 *)((u8 *)self + 0x5BC) = 4;
        *(s32 *)((u8 *)self + 0x618) = 0;
        return;
    }
    if (mode == 2) {
        if (*(s32 *)((u8 *)self + 0x60C) == 0) {
            *(s32 *)((u8 *)self + 0x60C) = 1;
        } else {
            *(s32 *)((u8 *)self + 0x60C) = 0;
        }
        func_003d7224(self, 1, *(s32 *)((u8 *)self + 0x60C));
        func_003dcfe4(self);
        func_0032302c(self, 1);
        return;
    }
    if (mode == 3) {
        *(s32 *)((u8 *)self + 0x5B4) = 0xE;
        *(s32 *)((u8 *)self + 0x5BC) = 4;
        *(s32 *)((u8 *)self + 0x618) = 1;
        return;
    }
}
