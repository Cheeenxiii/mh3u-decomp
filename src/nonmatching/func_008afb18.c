/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *data_00c406a0;

void func_008afb18(u8 *arg0) {
    u8 *temp_r1;
    u8 *temp_r0;

    temp_r1 = arg0 + 0xC00;
    (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0xBC2)) = 0;
    temp_r1 = temp_r1 + 0x15C;
    (*(s32 *)((u8 *)((*(void **)(temp_r1))) + 0xBC4)) = 0;
    (*(s8 *)((u8 *)((*(void **)(temp_r1))) + 0xBC3)) = 0;
    if ((s32) (*(s16 *)((u8 *)((*(void **)(temp_r1))) + 0x638)) <= 0) {
        temp_r0 = (*(void **)((u8 *)(data_00c406a0) + 0x36C));
        if (temp_r0 != NULL) {
            (*(s8 *)((u8 *)(temp_r0) + 0x1FB)) = 2;
        }
    }
}
