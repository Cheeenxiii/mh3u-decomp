/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void updateShake_0015a8bc(u8 *arg0, s32 arg1, s32 arg2, f32 farg0);
extern P(u8) data_00ca87d8;

void uGrassWindDirection_update(u8 *arg0) {
    if (LD(s32, arg0, 0x7C4) != 0) { f32 vv2;
        vv2 = LD(f32, data_00ca87d8, 0x5C); updateShake_0015a8bc(arg0 + 0x34, (s32) (arg0 + 0x400), (s32) data_00ca87d8, vv2 * LD(f32, arg0, 0x7C8));
    }
}
