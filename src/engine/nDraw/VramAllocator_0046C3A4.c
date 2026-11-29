#include "types.h"
#include "ptr.h"

void nDraw_VramAllocator_unlink_0046c3a4(void *self, u8 *arg1) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = LDP(void, arg1, 8);
    if (temp_r0 != NULL) {
        LDP(void, temp_r0, 0xC) = (u8 *) (LDP(void, arg1, 0xC));
    }
    temp_r0_2 = LDP(void, arg1, 0xC);
    if (temp_r0_2 != NULL) {
        LDP(void, temp_r0_2, 8) = (u8 *) (LDP(void, arg1, 8));
    }
    LDP(void, arg1, 8) = NULL;
    LDP(void, arg1, 0xC) = NULL;
}
