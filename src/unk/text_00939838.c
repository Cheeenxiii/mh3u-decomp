#include "types.h"
#include "ptr.h"

void MtObject_createProperty(void)
{
}

typedef u8 *VFn5(void **);
void **findNodeById_0093983c(void **arg0, u8 *arg1) {
    s32 temp_r1;
    u8 *temp_r0;
    u8 *var_r0;

    temp_r0 = VCALL(arg0, 0x5, VFn5)(arg0);
    temp_r1 = LD(s32, arg1, 4);
    if (LD(s32, temp_r0, 4) != temp_r1) {
        var_r0 = LDP(void, temp_r0, 0x10);
        if (var_r0 != NULL) {
            do {
                if (LD(s32, var_r0, 4) == temp_r1) {
                    return arg0;
                }
                var_r0 = LDP(void, var_r0, 0x10);
            } while (var_r0 != NULL);
        }
        return NULL;
    }
    return arg0;
}

void func_0093989c(void) {

}
