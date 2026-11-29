/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void List_erase_00af1854(void **arg0, u8 *arg1, void **arg2) {
    u8 *temp_ip;
    u8 *temp_ip_2;
    u8 *temp_r3;

    temp_r3 = (*(void **)((u8 *)(*arg2) + 0xC));
    temp_ip = (*(void **)((u8 *)(*arg2) + 8));
    *arg0 = temp_ip;
    if (temp_r3 != NULL) {
        (*(void **)((u8 *)(temp_r3) + 8)) = temp_ip;
    }
    (*(void **)((u8 *)(*arg2) + 0xC)) = NULL;
    temp_ip_2 = *arg0;
    if (temp_ip_2 != NULL) {
        (*(void **)((u8 *)(temp_ip_2) + 0xC)) = temp_r3;
    }
    (*(void **)((u8 *)(*arg2) + 8)) = NULL;
    if ((*(void **)((u8 *)(arg1) + 4)) == *arg2) {
        (*(void **)((u8 *)(arg1) + 4)) = (u8 *) *arg0;
    }
    if ((*(void **)((u8 *)(arg1) + 8)) == *arg2) {
        (*(void **)((u8 *)(arg1) + 8)) = temp_r3;
    }
    (*(s32 *)((u8 *)(arg1) + 0x10)) = (s32) ((*(s32 *)((u8 *)(arg1) + 0x10)) - 1);
}
