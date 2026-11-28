/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0045b954(u8 *, s32);
void func_00526104(void *, s32, s32);
void func_005281e0(void *, s32);
extern s32 data_00c406a0;
extern u8 *data_00c40728;

void func_0045b130(u8 *arg0) {
    u8 *p;
    s32 g;
    p = data_00c40728;
    g = data_00c406a0;
    *(s32 *)(p + 0x2D8) = 0;
    *(s8 *)(p + 0x32) = 0xC;
    func_005281e0((void *)g, 0);
    func_00526104((void *)g, -1, 1);
    func_0045b954(arg0, 0);
    *(s8 *)(arg0 + 0x1EF) = 1;
    *(s8 *)(arg0 + 0x1EE) = 1;
    *(s8 *)(arg0 + 0x1ED) = 1;
}
