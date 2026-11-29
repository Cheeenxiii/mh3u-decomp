#include "types.h"
#include "ptr.h"

s32 getItem_00947e8c(u8 *arg0) {
    u32 temp_r1;

    temp_r1 = LD(u32, arg0, 0x10);
    if ((u32) (LD(u16, arg0, 0x44)) <= temp_r1) { } else {
        return (LD(s32, arg0, 0xC)) + temp_r1;
    }
    return 0;
}
