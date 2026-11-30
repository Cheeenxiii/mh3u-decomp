/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uIDStartMenu_hideGameSettings(u8 *);
s32 uIDStartMenu_hideCategories();
s32 uIDStartMenu_release_002b8c1c(u8 *);
s32 uIDStartMenu_releaseObjects_002b9014(u8 *);
s32 uIDStartMenu_releaseParts(u8 *);
s32 func_00564810(s32, s32);

void func_002b8520(u8 *arg0) {
    s32 temp_r0;

    uIDStartMenu_hideCategories();
    uIDStartMenu_releaseObjects_002b9014(arg0);
    uIDStartMenu_release_002b8c1c(arg0);
    uIDStartMenu_hideGameSettings(arg0);
    uIDStartMenu_releaseParts(arg0);
    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x170D8));
    if (temp_r0 != 0) {
        func_00564810(temp_r0, 0);
    }
}
