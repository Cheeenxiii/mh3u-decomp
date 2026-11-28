/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_00194e00(s32 *, s32);
extern void func_003a38e4(s32 *, s32);

void uIDMakeCharacter_setVisible(s32 *arg0, s32 arg1)
{
    s32 *temp;
    s32 *temp2;
    s32 flag;

    temp = (s32 *)arg0[0xa04 / 4];
    if (temp == 0) {
        return;
    }
    func_00194e00(temp, 0);
    temp2 = (s32 *)arg0[0xa04 / 4];
    if (arg1 != 0) {
        flag = 1;
    } else {
        flag = 0;
    }
    func_003a38e4(temp2, flag);
    temp2 = (s32 *)arg0[0xa04 / 4];
    if (arg1 != 0) {
        temp2[1] |= 0x800;
    } else {
        temp2[1] &= ~0x800;
    }
}
