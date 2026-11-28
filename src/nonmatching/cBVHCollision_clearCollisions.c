/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void cBVHCollision_clearCollisions(s32 arg0, u8 *arg1) {
    s32 i;

    if (arg1 == NULL) {
        return;
    }

    for (i = 0; i < 2; i++) {
        u8 *p = arg1 + i * 4;
        *(s32 *)(p + 0x28) = 0;
        cBVHCollision_clearCollisions(arg0, arg1);
    }
}
