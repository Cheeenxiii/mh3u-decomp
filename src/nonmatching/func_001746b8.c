/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_001746b8(void)
{
    f32 temp[3];
    f32 a;
    f32 b;
    f32 c;

    a = *(f32 *)((u8 *)&temp[0] + 0x10);
    b = *(f32 *)((u8 *)&temp[0] + 0x14);
    c = *(f32 *)((u8 *)&temp[0] + 0x18);
    temp[0] = a;
    temp[1] = b;
    temp[2] = c;
    checkSbcCollision(temp);
}
