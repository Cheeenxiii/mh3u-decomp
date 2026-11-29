#include "types.h"
#include "ptr.h"

typedef s32 VFn32(void **, u8 *, s32, s32, s32);
void cParticleGeneratorCustom_vf21(u8 *self, s32 arg1, s32 arg2, s32 arg3) {
    

    
    VCALL((void **)(LDP(void *, self, 4)), 0x32, VFn32)(((void **)(LDP(void *, self, 4))), self, arg1, arg2, arg3);
}
