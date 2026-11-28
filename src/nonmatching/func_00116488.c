/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00116488(void)
{
    s32 a;
    s32 b;
    void (*fn)(void);

    a = *(s32 *)0x0;
    b = *(s32 *)0x4;
    fn = (void (*)(void))0x114688;
    if (a == b)
    {
        fn = (void (*)(void))0x11688c;
    }
    fn();
    func_00116488_helper();
}
