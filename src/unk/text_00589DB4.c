#include "types.h"
#include "ptr.h"

typedef s32 VFn1(void **);
void setTarget_00589db4(u8 *arg0, void **arg1) {
    void **temp_r0;

    temp_r0 = LDP(void *, arg0, 0xC);
    if (temp_r0 != arg1) {
        if (temp_r0 != NULL) {
            VCALL(temp_r0, 0x1, VFn1)(temp_r0);
        }
        LDP(void *, arg0, 0xC) = arg1;
    }
}
