#include "types.h"
#include "ptr.h"

typedef s32 VFn1(void **);
void func_001498d8(u8 *arg0, void **arg1) {
    void **temp_r0;

    if (LD(u8, arg0, 0x80) != 0) {
        temp_r0 = LDP(void *, arg0, 0x7C);
        if (temp_r0 != NULL) {
            VCALL(temp_r0, 0x1, VFn1)(temp_r0);
            LDP(void *, arg0, 0x7C) = NULL;
        }
    } else {
        LDP(void *, arg0, 0x7C) = NULL;
    }
    LDP(void *, arg0, 0x7C) = arg1;
}
