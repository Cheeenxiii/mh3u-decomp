#include "types.h"
#include "ptr.h"



void func_005a4b80(u8 *arg0, u8 *arg1) {
    LD(s32, arg0, 4) = (s32) (LD(s32, arg1, 4));
    LD(s32, arg0, 8) = (s32) (LD(s32, arg1, 8));
}
