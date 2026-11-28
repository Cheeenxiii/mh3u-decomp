/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00883978(void *self, f32 x)
{
    lock_00872e5c();
    *(f32 *)((u8 *)self + 0x28) = x;
    release_00872edc(self);
}
