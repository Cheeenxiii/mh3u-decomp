/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uIDMakeCharacter.h"

void func_0032302c(void *, s32);
void func_003d7224(void *, s32, s32);
void func_003dcfe4(void *);

/* name: updateMode */
void uIDMakeCharacter_updateMode(uIDMakeCharacter *arg0) {
    s32 mode = *(s32 *)((u8 *)arg0 + 0x5D8);

    if (mode == 0) {
        if (*(s32 *)((u8 *)arg0 + 0x608) != 0) {
            *(s32 *)((u8 *)arg0 + 0x608) = 0;
        } else {
            *(s32 *)((u8 *)arg0 + 0x608) = 1;
        }
        func_003d7224(arg0, 0, *(s32 *)((u8 *)arg0 + 0x608));
        func_003dcfe4(arg0);
        func_0032302c(arg0, 0);
    } else if (mode == 1) {
        *(s32 *)((u8 *)arg0 + 0x5B4) = 0xE;
        *(s32 *)((u8 *)arg0 + 0x5BC) = 4;
        *(s32 *)((u8 *)arg0 + 0x618) = 0;
    } else if (mode == 2) {
        if (*(s32 *)((u8 *)arg0 + 0x60C) != 0) {
            *(s32 *)((u8 *)arg0 + 0x60C) = 0;
        } else {
            *(s32 *)((u8 *)arg0 + 0x60C) = 1;
        }
        func_003d7224(arg0, 1, *(s32 *)((u8 *)arg0 + 0x60C));
        func_003dcfe4(arg0);
        func_0032302c(arg0, 1);
    } else if (mode == 3) {
        *(s32 *)((u8 *)arg0 + 0x5B4) = 0xE;
        *(s32 *)((u8 *)arg0 + 0x5BC) = 4;
        *(s32 *)((u8 *)arg0 + 0x618) = 1;
    }
}
