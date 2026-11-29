#include "types.h"
#include "ptr.h"

extern s32 nCollisionUtil_cOwnerSystem_vftable;

void func_0032b214(void)
{
}

void init_0032b218(u8 *arg0) {
    LD(s32, arg0, 4) = 0;
    LDP(s32, arg0, 0) = &nCollisionUtil_cOwnerSystem_vftable;
    LD(s8, arg0, 8) = 0;
    LD(s8, arg0, 9) = 0;
}
