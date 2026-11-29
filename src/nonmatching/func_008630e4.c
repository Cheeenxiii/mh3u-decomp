/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00b75094;

void func_008630e4(u8 *arg0) {
    LDP(s32, arg0, 0) = &data_00b75094;
    LD(s32, arg0, 0xA0) = 0;
}
