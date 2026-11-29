#include "types.h"
#include "ptr.h"

extern s32 cFlowManager_vftable;

void func_0051c69c(u8 *arg0) {
    LD(s32, arg0, 8) = (s32) (LD(s32, arg0, 8) & ~3);
}

void func_0051c6ac(void)
{
}

void func_0051c6b0(u8 *arg0) {
    LDP(s32, arg0, 0) = &cFlowManager_vftable;
    LD(s8, arg0, 4) = 0;
    LD(s8, arg0, 5) = 0;
    LD(s8, arg0, 6) = 0;
    LD(s32, arg0, 8) = 0;
    LD(s8, arg0, 0xC) = 0;
    LD(s8, arg0, 0xD) = 0;
}
