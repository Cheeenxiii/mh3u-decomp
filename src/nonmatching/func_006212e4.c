/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0050aa98();
s32 func_0053b630(s32 arg0);
void func_00622884(s32 arg0, s32 arg1, s32 arg2, int);
s32 func_00622eb8(s32, s32);
extern s32 data_00c9f3a4;

void func_006212e4(s32 arg0, s32 arg1) {
    u8 *temp_r4;
    u8 *temp_r6;

    func_00622884(data_00c9f3a4, arg1, arg0, 0);
    temp_r6 = (u8 *) (arg0 + (arg1 * 4));
    temp_r4 = (u8 *) (data_00c9f3a4 + (arg1 * 0x48) + (LD(s32, temp_r6, 0xA8) * 0x24) + 0x294);
    func_0050aa98((s32) (temp_r6 + 0x78), LD(s32, temp_r4, 4), func_0053b630(arg1), LD(s32, temp_r4 + 4, 0x10), (s32) (s16) (LD(s32, temp_r4, 0x18)));
    func_00622eb8(data_00c9f3a4, arg1);
}
