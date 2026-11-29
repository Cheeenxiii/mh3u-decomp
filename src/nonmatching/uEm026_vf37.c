/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * func_00165e60(u8 *self, s32 arg1);
extern s32 data_00b01070;
extern s32 data_00b914f0;
extern P(u8) data_00ca8920;

void uEm026_vf37(u8 *self, s32 arg1, s32 arg2) {
    LDP(u8, self, 0) = (u8 *) (LDP(u8, &data_00b914f0, 0));
    LD(s32, self, 4) = (s32) (LD(s32, &data_00b914f0, 4));
    LD(s32, self, 8) = (s32) (LD(s32, &data_00b914f0, 8));
    LD(s32, self, 0xC) = (s32) (LD(s32, &data_00b914f0, 0xC));
    LD(s32, self, 0x10) = (s32) (LD(s32, &data_00b914f0, 0x10));
    if (arg2 == 4) {
        LDP(u8, self, 0) = func_00165e60(data_00ca8920, data_00b01070);
        LD(s32, self, 4) = 1;
        LD(s32, self, 0x10) = 0x3E4CCCCD;
    }
}
