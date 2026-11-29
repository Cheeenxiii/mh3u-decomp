/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern P(u8) data_00c3b978;

s32 func_0082777c(u8 *self, s32 arg1) {
    switch (arg1) {
    case 1:
        if (LD(u8, data_00c3b978, 0x16E) == 3) {
            return 1;
        }
    case 0:
    default:
        return 0;
    }
}
