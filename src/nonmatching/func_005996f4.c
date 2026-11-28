/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00593e40(s32, u8 *);
s32 func_0059fd2c(s32, u8 *, s32, s32, s32);
extern void **data_00c406a0;

void func_005996f4(s32 arg0, u8 *arg1) {
    s32 a;
    u8 *p;

    arg1[0x1E] = 4;
    arg1[1] = 0;
    a = arg0;
    p = arg1;
    func_0059fd2c(a, p + 0x1F0, 0, 0xF, 7);
    func_00593e40(a, p);
    (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x90))(data_00c406a0, 1, 5);
}
