/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s64 func_0010951c(s32 arg1);
void setEnabled(u8 *arg0) {
    LD(s8, arg0, 0x11) = 1;
    if (LD(u8, arg0, 0x12) == 0) {
        do {
            func_0010951c(0);
        } while (LD(u8, arg0, 0x12) == 0);
    }
}
