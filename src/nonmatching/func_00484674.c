#include "types.h"

/* Character creation (uIDMakeCharacter, through its uIDStartMenu +0xA08): shows the title flow's
 * OK (CommonEnter, +0x170C4) and Back (CommonReturn, +0x170C0) and puts them at their 3DS place.
 * The original ends by falling through into 0x4846C4 (Back show, mode 5). */
typedef struct uIDStartMenu { u8 pad[0x170C0]; void *mpReturn; void *mpEnter; } uIDStartMenu;
void func_00564810(void *unit, s32 active);
void func_0047ff54(void *enter);
void playSound(void *enter, s32 n);
void func_004846c4(void *ret);

void func_00484674(uIDStartMenu *self)
{
    if (self->mpEnter) {
        func_00564810(self->mpEnter, 1);
        func_0047ff54(self->mpEnter);
        playSound(self->mpEnter, 0);
    }
    if (self->mpReturn) {
        func_00564810(self->mpReturn, 1);
        func_004846c4(self->mpReturn);
    }
}
