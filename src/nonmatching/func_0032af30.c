/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0032af30(u8 *arg0) {
    u8 *temp_r1;

    temp_r1 = LDP(void, arg0, 0xC);
    if (temp_r1 != NULL) {
        LD(s8, temp_r1, 0x89) = 1;
    }
}
