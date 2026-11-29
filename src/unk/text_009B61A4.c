#include "types.h"
#include "ptr.h"

void func_009b61a4(void *arg0, s8 arg1) {
    void *temp_r0;

    temp_r0 = LDP(void, arg0, 0xD5C);
    if (temp_r0 != NULL) {
        LD(s8, temp_r0, 0x125) = arg1;
    }
}
