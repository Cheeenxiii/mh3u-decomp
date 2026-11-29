/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 uGeometry2Collider_cNodeGeometryInfo_vf14(u8 *self);
s32 func_00863c80(u8 *self) {
    s32 temp_r1;
    s32 var_r0;
    s32 var_r3;
    u8 *temp_r1_2;

    temp_r1_2 = LDP(u8, self, 0xF0);
    if (temp_r1_2 != NULL) {
        temp_r1 = (s32) (temp_r1_2 + 8);
        var_r0 = 0;
        var_r3 = 0;
        if (LD(u8, temp_r1_2, 8) != 0) {
            do {
                if (*(u8 *)(temp_r1 + var_r0) == 0x5C) {
                    var_r3 = var_r0 + 1;
                }
                var_r0 += 1;
            } while (*(u8 *)(temp_r1 + var_r0) != 0);
        }
        return temp_r1 + var_r3;
    }
    return uGeometry2Collider_cNodeGeometryInfo_vf14(self);
}
