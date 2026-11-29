/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 popRequest(s32 arg0, u8 *arg1) {
    LD(s16, arg1, 2) = 0;
    if (LD(u16, arg1, 0) == 0) {
        return 0;
    }
    LD(u16, arg1, 0) = 0U;
    return 1;
}
