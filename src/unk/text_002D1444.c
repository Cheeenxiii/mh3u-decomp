#include "types.h"
#include "ptr.h"

typedef s32 VFn15(u8 *, u8 *, s32, s32);
typedef u8 *VFnB(u8 *);
void cBVHCollision_vf110(u8 *arg0, s32 arg1) {
    u8 *temp_r0;
    u8 *var_r4;

    temp_r0 = LDP(u8, arg0, 0x34);
    if (temp_r0 != NULL) {
        var_r4 = LDP(u8, temp_r0, 4);
        if (var_r4 != NULL) {
            do {
                if (LD(s32, var_r4, 0xD0) == (s32)arg0) {
                    VCALL(arg0, 0x15, VFn15)(arg0, var_r4, arg1, 0);
                }
                var_r4 = VCALL(var_r4, 0xB, VFnB)(var_r4);
            } while (var_r4 != NULL);
        }
    }
}
