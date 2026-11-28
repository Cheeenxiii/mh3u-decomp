/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00545408(s32);
s32 func_00547dac(s32);
extern s32 data_00c40768;

void func_0083e044(s32 arg1) {
    if (arg1 < 0) {
        return;
    }
    if (func_00547dac(data_00c40768) != 0) {
        func_00545408(data_00c40768);
    }
}
