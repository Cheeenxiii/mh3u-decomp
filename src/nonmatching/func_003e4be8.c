/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_00023718c(void *p);

void func_003e4be8(void *arg0, s32 arg1)
{
    void *r0;
    s32 r2;

    r0 = *(void **)((u8 *)arg0 + 0xf8);
    if (r0 != 0) {
        r2 = *(s32 *)((u8 *)r0 + 0xa4);
        if (r2 != 0) {
            r2 = *(s32 *)r2;
        } else {
            r2 = -1;
        }
        if (r2 == arg1) {
            return;
        }
    }
    func_00023718c(arg0);
    *(f32 *)((u8 *)arg0 + 0xdc) = 0.0f;
}
