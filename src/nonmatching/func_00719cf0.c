/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_083cbf4();
extern void func_082d1cc();
extern void func_082fe88();

void func_00719cf0(void *arg0)
{
    u8 *p;

    p = *(u8 **)((u8 *)arg0 + 0x1A48);
    if (p[5] == 0) {
        return;
    }
    if (p[5] != 1) {
        goto block;
    }
    if (func_083cbf4(arg0) == 0) {
        goto block;
    }
    func_082d1cc(arg0);
    return;
block:
    p[5] = 1;
    func_082fe88(arg0);
}
