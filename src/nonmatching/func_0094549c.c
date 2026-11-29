/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00b75a0c;
extern s32 data_00b761cc;

void func_0094549c(u8 *arg0) {
    LDP(s32, arg0, 0) = &data_00b761cc;
    LD(s32, arg0, 4) = 0;
    LD(s32, arg0, 0xC) = 0;
    LDP(s32, arg0, 8) = &data_00b75a0c;
}
