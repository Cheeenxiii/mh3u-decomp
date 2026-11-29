/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void removeFromList_00af0740(void **arg0, u8 *arg1) {
    u8 *temp_r2;

    if (LDP(void, arg1, 0) == arg1) {
        *arg0 = NULL;
    } else {
        temp_r2 = *arg0;
        if (temp_r2 == arg1) {
            *arg0 = LDP(void, temp_r2, 4);
        }
        *LDP(void *, arg1, 4) = LDP(void, arg1, 0);
        LDP(void *, LDP(void, arg1, 0), 4) = (void **) (LDP(void *, arg1, 4));
    }
    LDP(void *, arg1, 4) = NULL;
    LDP(void, arg1, 0) = NULL;
}
