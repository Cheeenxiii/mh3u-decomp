#include "types.h"
#include "ptr.h"

void func_00a3e994(s32 arg0, s32 arg1);
s32 func_00a3e9e8(u8 *self);
extern P(u8) data_00ca8950;

void func_00133a4c(void) {
    struct { s32 a, b, c; } sp0;
    u32 temp_r0;

    temp_r0 = (u32) func_00a3e9e8(data_00ca8950);
    switch (temp_r0) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
        break;
    default:
        break;
    case 6:
    case 7:
        func_00a3e994((s32) data_00ca8950, (s32) (void *)&sp0);
        break;
    }
}
