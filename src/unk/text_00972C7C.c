#include "types.h"

/* name: releaseObject */
void releaseObject(void);

void func_00972c7c(void)
{
}

void releaseObject_00972c80(u8 *arg0) {
    void **temp_r0;

    temp_r0 = *(void ***)(arg0 + 0x64);
    if (temp_r0 != NULL) {
        (*(s32 (**)(void *))((u8 *)temp_r0[0] + 4))(temp_r0);
        *(void ***)(arg0 + 0x64) = NULL;
    }
}
