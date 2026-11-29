#include "types.h"
#include "ptr.h"

s32 func_0057f900(s32, s32, s32, s32);
extern P(void *) data_00c406a0;

typedef s32 VFn24(void **, s32, s32);
void func_0057c87c(u8 *arg0) {
    LD(s8, arg0, 0x1E) = 7;
    LD(s8, arg0, 0x2A2) = 0;
    LD(s8, arg0, 0x1FB) = (s8) (func_0057f900(LD(s32, arg0, 0x1D4), 0, 0, 0) + 2);
    LD(s8, arg0, 0x1FA) = 0;
    LD(s8, arg0, 0x1FD) = 1;
    VCALL(data_00c406a0, 0x24, VFn24)(data_00c406a0, 1, 5);
}
