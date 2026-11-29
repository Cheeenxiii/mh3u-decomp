#include "types.h"
#include "ptr.h"

s32 setFlags_00535d70(u8 *, s32, s32);

void func_0043495c(u8 *arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1 = LD(s32, arg0, 0x344);
    if (temp_r1 != 0) {
        setFlags_00535d70(arg0, temp_r1, arg1);
    }
}
