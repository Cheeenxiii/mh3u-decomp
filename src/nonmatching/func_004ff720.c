/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern f32 func_005021b0(void *);

void func_004ff720(void *arg0)
{
    f32 s2 = *(f32 *)&arg0;
    f32 s1 = 0.0f;

    if (s2 < s1) {
        s1 = s2;
    }
    *(f32 *)((u8 *)arg0 + 0x1c) = s1;
    func_005021b0(*(void **)((u8 *)arg0 + 0x68));
}
