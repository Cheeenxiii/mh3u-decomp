/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00256c74(u8 *self, s32 arg1);
void func_00525654(u8 *arg0);
void func_00525694(u8 *self);
void func_005269dc(u8 *self);
void func_005d3ba8(u8 *self, s32 arg1);
extern P(u8) data_00c3b9cc;
extern P(u8) data_00c406a0;

typedef s32 VFn24(u8 *, s32);
void func_005f8610(u8 *arg0) {
    u8 *temp_r1;

    temp_r1 = arg0 + 0x6000;
    LD(s8, temp_r1 + 0x248, 9) = 1;
    LD(s8, temp_r1, 0x248) = 8;
    func_005d3ba8(arg0, 1);
    func_00256c74(data_00c3b9cc, 0);
    func_00525694(data_00c406a0);
    func_005269dc(data_00c406a0);
    func_00525654(data_00c406a0);
    VCALL(data_00c406a0, 0x24, VFn24)(data_00c406a0, 0);
}
