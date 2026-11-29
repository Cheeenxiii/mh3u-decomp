/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

typedef s32 VFn7(void **);
typedef s32 VFn10(void **, s32, u8 *);
void func_00133d4c(s32 arg0, u8 *arg1) {
    void **temp_r4;

    if (arg1 != NULL) {
        temp_r4 = LDP(void *, arg1, 0xD0);
        if (temp_r4 != NULL) {
            if (VCALL(temp_r4, 0x7, VFn7)(temp_r4) != 0) {
                VCALL(temp_r4, 0x10, VFn10)(temp_r4, arg0, arg1);
            }
        }
    }
}
