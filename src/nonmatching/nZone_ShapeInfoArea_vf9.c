/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 nZone_ShapeInfoArea_isInside(s32 arg0, s32 arg1);
s32 nZone_ShapeInfoArea_vf9(u8 *self, u8 *arg1) {
    f32 temp_s0;
    f32 temp_s1;

    temp_s0 = LD(f32, self, 0xC);
    temp_s1 = LD(f32, arg1, 4);
    if (!(!(temp_s1 < temp_s0) && !(temp_s1 > (temp_s0 + LD(f32, self, 8))))) { } else {
        return nZone_ShapeInfoArea_isInside((s32) self, (s32) arg1);
    }
    return 0;
}
