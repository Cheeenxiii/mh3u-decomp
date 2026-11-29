#include "types.h"
#include "ptr.h"

typedef s32 FnField4(void *);
void sNetwork_vf19(u8 *arg0) {
    void **temp_r0;

    temp_r0 = *(void ***)(arg0 + 0x6C);
    if (temp_r0 != NULL) {
        CALL_FPTR(LD(FPTR(FnField4), temp_r0[0], 4))(temp_r0);
        *(void ***)(arg0 + 0x6C) = NULL;
    }
}
