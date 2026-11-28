/* Not matching yet: equivalent code, a few instructions differ. */
/* name: getColorChannel */
#include "types.h"

extern u8 *data_003e4a04[];
extern u8 data_003e4a00[];
extern u8 data_003e4a08[];

s32 getColor(u32 *out0, u32 *out1, s32 idx, s32 sub)
{
    u8 *ptr;

    if (idx >= 0xe) {
        return 0;
    }
    if (sub == 0) {
        return 0;
    }
    if (idx == 4 || idx == 5 || idx == 6) {
        ptr = data_003e4a00;
    } else if (idx == 8) {
        ptr = data_003e4a08;
    } else {
        ptr = data_003e4a04[idx];
    }
    if (ptr == 0) {
        return 0;
    }
    if (out0 != 0) {
        *out0 = ptr[sub * 2];
    }
    if (out1 != 0) {
        *out1 = ptr[sub * 2 + 1];
    }
    return 1;
}
