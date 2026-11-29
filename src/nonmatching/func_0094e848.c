/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

typedef s32 VFnF(u8 *);
typedef s32 VFn13(void **, s32, s32);
void func_0094e848(u8 *self, s32 arg1, s32 arg2) {
    void **temp_r0;
    void **temp_r0_2;

    if ((arg1 != 0) && (arg2 != 0)) {
        VCALL(self, 0xF, VFnF)(self);
        if (LD(u8, self, 0xC) != 0) {
            temp_r0 = LDP(void *, self, 4);
            VCALL(temp_r0, 0x13, VFn13)(temp_r0, LD(s32, self, 8), 0);
            LD(u8, self, 0xC) = 0U;
        }
        temp_r0_2 = LDP(void *, self, 4);
        VCALL(temp_r0_2, 0xD, VFn13)(temp_r0_2, arg1, arg2);
    }
}
