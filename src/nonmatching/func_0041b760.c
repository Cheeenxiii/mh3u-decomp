/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_005278e0(s32, s32, s32, s32);
extern s32 data_00c406a0;

void func_0041b760(u8 *arg1) {
    s32 temp;
    temp = *(s32 *)(arg1 + 0x24);
    temp += *(u16 *)(arg1 + 0x10) * 4;
    func_005278e0(data_00c406a0, temp, 0, 7);
}
