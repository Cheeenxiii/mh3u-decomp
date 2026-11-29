#include "types.h"
#include "ptr.h"

s32 func_00417fc0(u8 *);
s32 func_00526104(void **, s32, s32);
extern P(void *) data_00c406a0;

typedef s32 VFn1C(u8 *, s32);
typedef s32 VFn24(void **, s32, s32);
void func_004185fc(u8 *arg0) {
    LD(s32, arg0, 4) = (s32) (LD(s32, arg0, 4) | 0x4000);
    VCALL(arg0, 0x1C, VFn1C)(arg0, 1);
    VCALL(data_00c406a0, 0x24, VFn24)(data_00c406a0, 1, 5);
    LD(s32, arg0, 0x330) = -1;
    func_00417fc0(arg0);
    func_00526104(data_00c406a0, -1, 2);
}
