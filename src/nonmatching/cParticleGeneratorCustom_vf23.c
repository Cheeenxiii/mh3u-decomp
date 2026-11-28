/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void cParticleGenerator_vf23();
s32 func_004033c8(u8 *, u8 *);

u32 cParticleGeneratorCustom_vf23(u8 *arg0, u8 *arg1, u8 *arg2) {
    void **temp_r0;

    cParticleGenerator_vf23();
    if (*(u32 *)0x0 != 0) {
        temp_r0 = (*(void ***)((u8 *)(arg0) + 4));
        (*(s32 (**)(void **, u8 *, u8 *))((u8 *)(*temp_r0) + 0xAC))(temp_r0, arg0, arg1);
        func_004033c8(arg0, arg1);
        return (u32) ((*(s32 *)((u8 *)(arg1) + 0xC)) & 0x04000000) >> 0x1A;
    }
    return 0;
}
