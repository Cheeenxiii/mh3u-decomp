#include "types.h"
#include "ptr.h"

/* name: releaseObject */
void releaseObject(void);

void func_00972c7c(void)
{
}

typedef s32 FnField4(void *);
void releaseObject_00972c80(u8 *arg0) {
    void **temp_r0;

    temp_r0 = *(void ***)(arg0 + 0x64);
    if (temp_r0 != NULL) {
        CALL_FPTR(LD(FPTR(FnField4), temp_r0[0], 4))(temp_r0);
        *(void ***)(arg0 + 0x64) = NULL;
    }
}
