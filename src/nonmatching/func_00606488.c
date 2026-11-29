/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00256c74(u8 *self, s32 arg1);
void func_005d3ba8(u8 *self, s32 arg1);
void func_00a441ec(s32 arg0);
extern s32 data_00bff890;
extern P(u8) data_00c3b9cc;
extern P(void *) data_00c406a0;

typedef s32 VFn24(void **, s32);
void func_00606488(u8 *arg0) {
    LD(s8, arg0, 0x7684) = 5;
    func_005d3ba8(arg0, 1);
    func_00256c74(data_00c3b9cc, 0);
    func_00a441ec(data_00bff890);
    VCALL(data_00c406a0, 0x24, VFn24)(data_00c406a0, 0);
}
