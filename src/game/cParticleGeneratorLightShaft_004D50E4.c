#include "types.h"
#include "ptr.h"

void cParticleGeneratorLiteBillboard_update_004d47a8(u8 *arg0, s32 arg1, s32);
void func_004d4210(s32 arg0, s32 arg1, s32 arg2);
void func_004d50e4(u8 *arg0, s32 arg1, s32 arg2) {
    u32 temp_r3;

    temp_r3 = LD(s32, arg0, 0x40) << 8;
    if ((temp_r3 >> 0x18) == 0xD) {
        func_004d4210((s32) arg0, arg1, arg2);
        return;
    }
    if ((temp_r3 >> 0x18) == 0x24) {
        cParticleGeneratorLiteBillboard_update_004d47a8(arg0, arg1, arg2);
    }
}
