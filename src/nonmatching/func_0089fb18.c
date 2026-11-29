/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0089fb18(u8 *arg0, u8 *arg1) {
    LD(s8, arg0, 0x1BB) = (s8) (((u32) (LD(u32, arg1, 0x1B8)) >> 0x18) + 1);
}
