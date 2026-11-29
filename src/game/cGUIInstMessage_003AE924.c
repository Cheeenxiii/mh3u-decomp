#include "types.h"
#include "ptr.h"

typedef s32 VFn7(void **, s32, u8 *);
void func_003ae924(u8 *self, s32 arg1, u8 *arg2, u8 *arg3) {
    void **temp_r0;

    LD(s32, arg2, 0x14) = (s32) (LD(s32, arg3, 8));
    LD(s32, arg2, 0x10) = (s32) (LD(s32, arg3, 0x18));
    temp_r0 = LDP(void *, arg2, 4);
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x7, VFn7)(temp_r0, arg1, arg2);
    }
}
