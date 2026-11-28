/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00537a80();
void func_0097e030(s32 arg0);
extern s32 data_00b68984;

u8 *cMH3GCec_vf0(u8 *arg0) {
    s32 temp;
    temp = *(s32 *)(arg0 + 8);
    *(s32 **)arg0 = &data_00b68984;
    if ((temp != 0) && (*(u8 *)(arg0 + 4) != 0)) {
        func_00537a80();
    }
    if (*(s32 *)(arg0 + 0x12CC) != 0) {
        func_0097e030(*(s32 *)(arg0 + 0x12CC));
        *(s32 *)(arg0 + 0x12CC) = 0;
    }
    return arg0;
}
