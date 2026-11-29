#include "types.h"
#include "ptr.h"

typedef s32 VFn1C(void **, s32);
void setVisible_0052d31c(u8 *arg0) {
    void **temp_r0;
    void **temp_r0_2;

    temp_r0 = LDP(void *, arg0, 0x6C);
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x1C, VFn1C)(temp_r0, 1);
        temp_r0_2 = LDP(void *, arg0, 0x6C);
        LD(s32, temp_r0_2, 4) = (s32) (LD(s32, temp_r0_2, 4) | 0x4000);
    }
}

void func_0052d354(u8 *arg0) {
    void **temp_r0;

    temp_r0 = LDP(void *, arg0, 0x68);
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x1C, VFn1C)(temp_r0, 1);
    }
}
