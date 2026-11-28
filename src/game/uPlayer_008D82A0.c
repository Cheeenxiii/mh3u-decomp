#include "types.h"

void func_008d82a0(u8 *arg0) {
    u8 *temp_r1;
    void *temp_r2;
    void *temp_r3;

    temp_r2 = *(void **)(arg0 + 0xD5C);
    temp_r1 = arg0 + 0xC00;
    temp_r1 = temp_r1 + 0x15C;
    *(s8 *)((u8 *)temp_r2 + 0xDF0) = 0;
    temp_r3 = *(void **)temp_r1;
    *(s8 *)((u8 *)temp_r3 + 0xDE2) = 0;
    temp_r3 = *(void **)temp_r1;
    *(s16 *)((u8 *)temp_r3 + 0xDF2) = 0;
}
