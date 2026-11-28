/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void cParticleGeneratorCustom_vf21(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void **temp_r0;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 4));
    (*(s32 (**)(void **, u8 *, s32, s32, s32))((u8 *)(*temp_r0) + 0xC8))(temp_r0, arg0, arg1, arg2, arg3);
}
