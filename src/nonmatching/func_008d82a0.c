/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_008d82a0(u8 *arg0) {
    u8 *temp_r1;

    temp_r1 = arg0 + 0xC00;
    (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0xDF0)) = 0;
    (*(s8 *)((u8 *)((*(void **)((u8 *)(temp_r1) + 0x15C))) + 0xDE2)) = 0;
    (*(s16 *)((u8 *)((*(void **)((u8 *)(temp_r1) + 0x15C))) + 0xDF2)) = 0;
}
