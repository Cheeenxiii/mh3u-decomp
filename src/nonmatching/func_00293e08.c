/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

typedef s32 *VFn27(void **);
typedef s32 VFn1E(void **, s32, s32);
void func_00293e08(u8 *arg0, s32 arg1) {
    s32 *temp_r0;
    void **temp_r4;

    temp_r4 = LDP(void *, arg0, 0x60);
    if (temp_r4 != NULL) {
        temp_r0 = VCALL(temp_r4, 0x27, VFn27)(temp_r4);
        if (temp_r0 != NULL) {
            VCALL(temp_r4, 0x1E, VFn1E)(temp_r4, *temp_r0, arg1);
        }
    }
}
