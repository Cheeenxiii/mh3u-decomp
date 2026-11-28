/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void addWeightedValues(void);
extern void isGaugeFull(void);

void func_00833f88(void)
{
    f32 temp;

    temp = *(f32 *)0;
    addWeightedValues();
    *(f32 *)0 = temp;
    isGaugeFull();
}
