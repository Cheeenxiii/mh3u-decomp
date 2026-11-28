#include "types.h"

void func_008f2c70(u8 *arg0, s8 arg1) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    if (temp_r0 != NULL) {
        (*(s8 *)((u8 *)(temp_r0) + 0xBC0)) = arg1;
    }
}
