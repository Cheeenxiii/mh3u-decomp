#include "types.h"
#include "ptr.h"

extern P(void) data_00c406a0;
extern void func_00528168(void *self);

u8 func_00610f78(s32 arg0, u8 *arg1) {
    u8 temp_r0;

    if (LD(u8, arg1, 0x22) == 0) {
        temp_r0 = LD(u8, arg1, 0x25);
        if (temp_r0 == 0) {
            return temp_r0;
        }
    }
    return 1U;
}

void func_00610f90(void)
{
    func_00528168(data_00c406a0);
}
