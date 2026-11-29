#include "types.h"
#include "ptr.h"

extern P(u8) data_00c406c0;



void func_00294934(u8 *arg0) {
    LD(s32, arg0, 0x118) = (s32) (LD(s32, arg0, 0x118) | 1);
}
