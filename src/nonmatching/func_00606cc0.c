/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00525654(u8 *arg0);
void func_0052571c(u8 *self);
void func_005269dc(u8 *self);
void func_00527000(u8 *self);
void func_005d3ba8(u8 *self, s32 arg1);
extern P(u8) data_00c406a0;

typedef s32 VFn24(u8 *, s32);
void func_00606cc0(u8 *arg0) {
    func_005d3ba8(arg0, 1);
    func_005269dc(data_00c406a0);
    func_00525654(data_00c406a0);
    func_0052571c(data_00c406a0);
    LD(s8, arg0 + 0x8C00, 0x1FC) = 3;
    func_00525654(data_00c406a0);
    func_00527000(data_00c406a0);
    VCALL(data_00c406a0, 0x24, VFn24)(data_00c406a0, 0);
}
