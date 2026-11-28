/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00256c74(s32, s32);
s32 func_005d3ba8(s32, s32);
s32 func_00a441ec(s32);
extern s32 data_00bff890;
extern s32 data_00c3b9cc;
extern void **data_00c406a0;

void func_00606488(s32 arg0, s8 arg1, s32 arg2) {
    *(s8 *)(arg2 + arg0) = arg1;
    func_005d3ba8(arg0, 1);
    func_00256c74(data_00c3b9cc, 0);
    func_00a441ec(data_00bff890);
    (*(s32 (**)(void **, s32))((u8 *)(*data_00c406a0) + 0x90))(data_00c406a0, 0);
}
