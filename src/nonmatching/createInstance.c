/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 * func_0010c118(s32 arg0);
s32 createInstance(void) {
    u8 *temp_r0;

    temp_r0 = func_0010c118(0x88);
    if (temp_r0 != NULL) {
        *temp_r0 = 0;
    }
    return (s32) temp_r0;
}
