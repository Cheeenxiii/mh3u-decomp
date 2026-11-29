#include "types.h"
#include "ptr.h"

s32 getThreadId();

void func_004f535c(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;

    temp_r1 = LD(s32, arg0, 4);
    if (temp_r1 == 1) {
        LD(s32, arg0, 8) = 0;
    }
    LD(s32, arg0, 4) = (s32) (temp_r1 - 1);
}

void createInstance_004f5378(u8 *arg0) {
    if (LD(s32, arg0, 4) == 0) {
        LD(s32, arg0, 8) = getThreadId();
    }
    LD(s32, arg0, 4) = (s32) (LD(s32, arg0, 4) + 1);
}
