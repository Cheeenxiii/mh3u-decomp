#include "types.h"
#include "ptr.h"

typedef u8 *VFnB(u8 *);
typedef s32 VFn31(void **, u8 *);
void func_003207c0(u8 *arg0) {
    void **temp_r0;
    u8 *temp_r5;
    u8 *var_r4;

    var_r4 = LDP(void, arg0, 0x44);
    if (var_r4 != NULL) {
        do {
            temp_r5 = VCALL(var_r4, 0xB, VFnB)(var_r4);
            temp_r0 = LDP(void *, var_r4, 0xD0);
            if (temp_r0 != NULL) {
                VCALL(temp_r0, 0x31, VFn31)(temp_r0, var_r4);
            }
            var_r4 = temp_r5;
        } while (var_r4 != NULL);
    }
}
