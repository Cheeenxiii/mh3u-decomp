/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004e8700(s32 *);

void func_004e5c94(s32 *arg0) {
    s32 sp0;

    sp0 = 0;
    if (((func_004e8700(&sp0) >> 0x1F) + 1) != 0) {
        *arg0 = sp0;
    }
}
