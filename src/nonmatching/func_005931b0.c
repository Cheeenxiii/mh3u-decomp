/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * cSystem_dtor(u8 *self);
extern s32 data_00b52e70;
extern s32 data_00b63930;
extern s32 data_00ca87c8;

void func_005931b0(u8 *arg0) {
    LDP(s32, arg0, 0) = &data_00b63930;
    if (LD(u8, arg0, 0x59) == 0) {
        LD(u8, arg0, 0x59) = 1U;
    }
    LD(s32, &data_00ca87c8, 0x10) = 0;
    LDP(s32, arg0, 0xF8) = &data_00b52e70;
    cSystem_dtor(arg0);
}
