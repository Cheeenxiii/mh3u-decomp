/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_002b8520(s32 arg0);
void func_002b8ca8(u8 *self);

s32 func_002bfc5c(u8 *);
s32 uIDStartMenu_releaseObjects_002b94a0(u8 *);
s32 uIDMakeCharacter_releaseObjects_003d5c44(u8 *);

extern u8 * uIDStartMenu_release_002bfd58(u8 *arg0);
u8 * uIDStartMenu_init(u8 *arg0) {
    func_002b8ca8(arg0);
    uIDMakeCharacter_releaseObjects_003d5c44(arg0);
    uIDStartMenu_releaseObjects_002b94a0(arg0);
    func_002b8520((s32) arg0);
    func_002bfc5c(arg0);
    return uIDStartMenu_release_002bfd58(arg0);
}
