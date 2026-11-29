#include "types.h"
#include "ptr.h"

s32 advanceOffset(u8 *arg0, s32 arg1) {
    u32 temp_r1;
    u32 temp_r2;

    temp_r2 = LD(u32, arg0, 0x10);
    temp_r1 = arg1 + temp_r2;
    if ((u32) (LD(u16, arg0, 0x44)) >= temp_r1) {
        LD(u32, arg0, 0x10) = temp_r1;
        return (LD(s32, arg0, 0xC)) + temp_r2;
    }
    return 0;
}
