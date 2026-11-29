/* name: releaseObject */
#include "types.h"
#include "ptr.h"

void releaseObject(void);



typedef s32 FnField4(void *);
void rGeometry2_vf15(u8 *arg0) {
    void **temp_r0;

    temp_r0 = *(void ***)(arg0 + 0x68);
    if (temp_r0 != NULL) {
        CALL_FPTR(LD(FPTR(FnField4), temp_r0[0], 4))(temp_r0);
        *(void ***)(arg0 + 0x68) = NULL;
    }
}
