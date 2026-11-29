#include "types.h"
#include "ptr.h"

s32 func_00389d4c(u8 *arg0) {
    u8 temp_r1;

    temp_r1 = LD(u8, arg0, 0x830);
    switch (temp_r1) {
    case 2:
        return (LD(s32, arg0, 0x834)) + 0x100;
    case 7:
        return (LD(s32, arg0, 0x834));
    default:
        return -1;
    }
}
