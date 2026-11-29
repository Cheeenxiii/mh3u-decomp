/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 setFlagIfNotSet(s32 *arg0) {
    if (*arg0 == 0) {
        *arg0 = 1;
        return 1;
    }
    return 0;
}
