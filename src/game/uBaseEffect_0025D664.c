#include "types.h"
#include "ptr.h"

void func_0097e030(s32 arg0);
s32 uGeometry2Collider_cNodeGeometryInfo_vf14(u8 *self);

void uBaseEffect_vf30(u8 *self) {
    s32 temp_r0;

    temp_r0 = LD(s32, self, 0xF4);
    if (temp_r0 != 0) {
        func_0097e030(temp_r0);
        LD(s32, self, 0xF4) = 0;
    }
    LD(s32, self, 0x10C) = 0;
    LD(s16, self, 0x110) = 0;
    LD(s32, self, 0x118) = (s32) (LD(s32, self, 0x118) & ~0x0A000000);
}

s32 func_0025d6a0(u8 *self) {
    s32 temp_r1;
    s32 var_r0;
    s32 var_r2;
    u8 *temp_r1_2;

    temp_r1_2 = (*(u8 **)((u8 *)(self) + 0xF4));
    if (temp_r1_2 != NULL) {
        temp_r1 = (s32) (temp_r1_2 + 8);
        var_r0 = 0;
        var_r2 = 0;
        if ((*(u8 *)((u8 *)(temp_r1_2) + 8)) != 0) {
            do {
                if (*(u8 *)(temp_r1 + var_r0) == 0x5C) {
                    var_r2 = var_r0 + 1;
                }
                var_r0 += 1;
            } while (*(u8 *)(temp_r1 + var_r0) != 0);
        }
        return temp_r1 + var_r2;
    }
    return uGeometry2Collider_cNodeGeometryInfo_vf14(self);
}
