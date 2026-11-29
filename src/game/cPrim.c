#include "types.h"
#include "ptr.h"

typedef s32 VFn4(void **, s32);
void cPrim_createProperty(u8 *arg0, s32 arg1) {
    void **temp_r0;
    void **temp_r0_2;

    temp_r0 = LDP(void *, arg0, 4);
    VCALL(temp_r0, 0x4, VFn4)(temp_r0, arg1);
    temp_r0_2 = LDP(void *, arg0, 8);
    VCALL(temp_r0_2, 0x4, VFn4)(temp_r0_2, arg1);
}
