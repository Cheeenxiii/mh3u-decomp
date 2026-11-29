/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_005f9988(s32 arg0, s32 arg1);
u8 * func_008959c0(s32 arg0, s32 arg1);
extern P(u8) data_00c3b978;
extern s32 data_00c40738;

void func_005f8b24(s32 arg0) {
    u8 *temp_r0;

    func_005f9988(arg0, LD(s32, func_008959c0(data_00c40738, (s32) (LD(s8, data_00c3b978, 0x2B))), 0xD5C));
    LD(s8, arg0 + 0x4D00, 0x6E) = 0;
    temp_r0 = LDP(void, arg0 + 0x6000 + 0x3F8, 0x264);
    LD(u16, temp_r0, 0x146A) = (u16) (LD(u16, temp_r0, 0x146A) & ~7);
}
