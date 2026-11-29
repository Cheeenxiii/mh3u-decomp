/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_0058e3fc(u8 *arg0);
extern P(u8) data_00c3b978;
extern P(u8) data_00c406c0;

s32 func_002e57e4(s32 arg0) {
    if (LD(u8, data_00c3b978, 0x28) != 2) {
        if (func_0058e3fc(data_00c3b978) != 0) {

            return 1;
        }

        return 0;
    }
    if ((func_0058e3fc(data_00c3b978) == 0) && (LD(s32, data_00c406c0, 0x18) == 1)) {
        return 0;
    }
    return 1;
}
