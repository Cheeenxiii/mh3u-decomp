/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0097e030(s32 arg0);
void releaseResources_0096e970(u8 *arg0);
extern s32 data_00b76fdc;
extern s32 data_00b77028;

u8 *release_009707b0(u8 *arg0) {
    s32 temp_r0;

    LDP(s32, arg0, 0) = &data_00b77028;
    releaseResources_0096e970(arg0);
    LDP(s32, arg0, 0) = &data_00b76fdc;
    temp_r0 = LD(s32, arg0, 0x1FC);
    if (temp_r0 != 0) {
        func_0097e030(temp_r0);
        LD(s32, arg0, 0x1FC) = 0;
    }
    return arg0;
}
