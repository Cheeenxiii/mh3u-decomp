#include "types.h"

void func_009b61a4(void *arg0, s8 arg1) {
    void *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    if (temp_r0 != NULL) {
        (*(s8 *)((u8 *)(temp_r0) + 0x125)) = arg1;
    }
}
