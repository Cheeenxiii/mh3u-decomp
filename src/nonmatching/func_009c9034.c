/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_009c9034(void)
{
    f32 temp[2];

    temp[0] = *(f32 *)((u8 *)&temp[2] + 0);
    temp[1] = *(f32 *)((u8 *)&temp[2] + 4);
    setupActionState(temp);
}
