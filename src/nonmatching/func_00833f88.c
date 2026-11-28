/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_0082fbbc(void);
extern void func_00839540(void);

void func_00833f88(void)
{
    f32 temp;

    temp = *(f32 *)0;
    func_0082fbbc();
    *(f32 *)0 = temp;
    func_00839540();
}
