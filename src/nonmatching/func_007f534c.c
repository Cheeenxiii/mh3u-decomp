/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_007f534c(u8 *self) {
    if (LD(u8, self, 0x1F75) == 0) {
        return 1;
    }
    return 0;
}
