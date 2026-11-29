/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_00a17264(u8 *arg0);
s32 func_00387714(u8 *arg0) {
    if (LD(s32, arg0, 0x298) & 2) {
        return 1;
    }
    return func_00a17264(arg0) ^ 1;
}
