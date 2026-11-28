/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u16 getItemId_00885920(u8 *arg0) {
    u16 *temp_r0;

    if ((*(u8 *)((u8 *)(arg0) + 0x4E)) != 0) {
        temp_r0 = (*(u16 **)((u8 *)((arg0 + ((*(u8 *)((u8 *)(arg0) + 0x4F)) << 5))) + 0x64));
        if (temp_r0 != NULL) {
            return *temp_r0;
        }
    }
    return -1U;
}
