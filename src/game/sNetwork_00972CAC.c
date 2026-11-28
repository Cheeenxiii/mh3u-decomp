#include "types.h"

void sNetwork_vf19(u8 *arg0) {
    void **temp_r0;

    temp_r0 = *(void ***)(arg0 + 0x6C);
    if (temp_r0 != NULL) {
        (*(s32 (**)(void *))((u8 *)temp_r0[0] + 4))(temp_r0);
        *(void ***)(arg0 + 0x6C) = NULL;
    }
}
