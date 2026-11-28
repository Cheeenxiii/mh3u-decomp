/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_00000000();

void func_006c437c(void)
{
    s32 r;

    r = func_00000000(0, 0);
    if (r == 1 || r == 2)
    {
        return;
    }
    func_006c437c();
}
