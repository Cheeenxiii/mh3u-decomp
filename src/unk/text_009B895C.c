#include "types.h"

void setFlag_009b895c(u8 *arg0, s8 arg1) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    (*(s8 *)((u8 *)(temp_r0) + 0x104)) = 1;
    (*(s8 *)((u8 *)(temp_r0) + 0x105)) = arg1;
}
