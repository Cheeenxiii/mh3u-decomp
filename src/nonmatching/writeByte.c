/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void writeByte(s8 arg0, s8 **arg1) {
    s8 *temp_r2;

    temp_r2 = *arg1;
    *temp_r2 = arg0;
    *arg1 = temp_r2 + 1;
}
