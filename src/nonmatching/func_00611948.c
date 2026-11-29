/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00256c74(u8 *self, s32 arg1);
void func_005d3ba8(u8 *self, s32 arg1);
extern P(u8) data_00c3b9cc;
extern P(void *) data_00c406a0;

typedef s32 VFn24(void **, s32);
void func_00611948(u8 *arg0) {
    u8 *temp_r1;
    void **temp_r0;

    temp_r1 = arg0 + 0x8000;
    LD(s8, temp_r1, 0x194) = 5;
    if (LD(u8, temp_r1 + 0x194, 0xEC) == 0) {
        func_005d3ba8(arg0, 1);
        func_00256c74(data_00c3b9cc, 0);
        VCALL(data_00c406a0, 0x24, VFn24)(data_00c406a0, 0);
    }
    temp_r0 = data_00c406a0 + 0x378;
    if (temp_r0 != NULL) {
        LD(s8, temp_r0, 0x1B) = 0;
    }
}
