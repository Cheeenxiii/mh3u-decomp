/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_005ab858();
extern s32 data_00ca8788;
extern s32 data_00d89a1c;

s32 checkMagic(u8 *arg0) {
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r3;

    temp_r2 = LD(s32, arg0, 0);
    temp_r3 = LD(s32, arg0, 4);
    temp_r1 = (LD(s32, &data_00ca8788, 4) ^ temp_r3) | (LD(s32, &data_00ca8788, 0) ^ temp_r2);
    if (temp_r1 != 0) {
        func_005ab858(arg0, (u8 *) temp_r1, /* s64+0x0 */ temp_r2, /* s64+0x4 */ temp_r3);
    }
    return (LD(s32, &data_00d89a1c, 0x10)) + 1;
}
