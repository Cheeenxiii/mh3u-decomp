#include "types.h"
#include "ptr.h"

typedef s32 VFn1(void *);
void func_005f5558(s32 arg0) {
    void **temp_r0;
    u8 *temp_r4;

    temp_r4 = (u8 *)arg0 + 0x4400;
    temp_r4 += 0x2E8;
    temp_r0 = *(void ***)temp_r4;
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x1, VFn1)(temp_r0);
        *(void ***)temp_r4 = NULL;
    }
}
