// the Game Settings rows hidden with the help frame and Back
#include "types.h"

void func_00564810(u8 *unit, s32 on);

#define U(o) (*(u8 **)(self + 0x17000 + (o)))

void uIDStartMenu_hideGameSettings(u8 *self) {
    if (U(0x104)) func_00564810(U(0x104), 0);
    if (U(0x108)) func_00564810(U(0x108), 0);
    if (U(0x10C)) func_00564810(U(0x10C), 0);
    if (U(0xBC)) func_00564810(U(0xBC), 0);
    if (U(0xC0)) func_00564810(U(0xC0), 0);
}
