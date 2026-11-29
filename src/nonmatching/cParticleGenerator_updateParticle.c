/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void cParticleGenerator_applyScale(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void cParticleGenerator_generateParticle(s32 arg0, u8 *arg1, u8 *arg2, s32 arg3);
void cParticleGenerator_generateParticle_00409798(s32 arg0, s32 arg1, u8 *arg2, s32 arg3);
void cParticleGenerator_generateParticle_004099c0(s32 arg0, s32 arg1, u8 *arg2, s32 arg3);
void cParticleGenerator_initParticle(s32 arg0, u8 *arg1, s32 arg2);
void cParticleGenerator_spawnParticle(u8 *arg0, u8 *arg1, u8 *arg2, u8 *arg3);
void cParticleGenerator_spawnParticle_00410b0c(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3);
void func_00403ba4(s32 arg0, u8 *arg1, u8 *arg2, s32 arg3);
void func_00407020(u8 *arg0, s32 arg1, s32 arg2, u8 *arg3);
void func_0040c480(u8 *arg0, u8 *arg1, u8 *arg2, u8 *arg3);
void func_0040c93c(u8 *arg0, u8 *arg1, u8 *arg2, u8 *arg3);
void func_0040e6fc(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void cParticleGenerator_updateParticle(s32 arg0, s32 arg1, u8 *arg2, s32 arg3) {
    u32 temp_r0;

    cParticleGenerator_initParticle(arg0, arg2, arg3);
    temp_r0 = (u32) (LD(s32, arg0, 0x3C) << 8) >> 0x1C;
    switch (temp_r0) {
    default:
        return;
    case 0:
        cParticleGenerator_applyScale(arg0, arg1, (s32) arg2, arg3);
        return;
    case 1:
        func_00403ba4(arg0, (u8 *) arg1, arg2, arg3);
        return;
    case 2:
        cParticleGenerator_generateParticle(arg0, (u8 *) arg1, arg2, arg3);
        return;
    case 3:
        func_0040c93c((u8 *) arg0, (u8 *) arg1, arg2, (u8 *) arg3);
        return;
    case 4:
        func_0040c480((u8 *) arg0, (u8 *) arg1, arg2, (u8 *) arg3);
        return;
    case 5:
        cParticleGenerator_spawnParticle_00410b0c((u8 *) arg0, (u8 *) arg1, (s32) arg2, arg3);
        return;
    case 6:
        cParticleGenerator_spawnParticle((u8 *) arg0, (u8 *) arg1, arg2, (u8 *) arg3);
        return;
    case 9:
        cParticleGenerator_generateParticle_00409798(arg0, arg1, arg2, arg3);
        return;
    case 10:
        cParticleGenerator_generateParticle_004099c0(arg0, arg1, arg2, arg3);
        return;
    case 7:
        func_00407020((u8 *) arg0, arg1, (s32) arg2, (u8 *) arg3);
        return;
    case 8:
        func_0040e6fc(arg0, arg1, (s32) arg2, arg3);
        return;
        return;
    }
}
