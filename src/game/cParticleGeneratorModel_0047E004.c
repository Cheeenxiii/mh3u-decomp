#include "types.h"
#include "ptr.h"

void cParticleGeneratorLiteBillboard_update(u8 *arg0, s32, s32);
void func_0047a450(u8 *arg0, s32 arg1, s32 arg2);
void func_0047e004(u8 *arg0, s32 arg1, s32 arg2) {
    u32 temp_r3;

    temp_r3 = LD(s32, arg0, 0x40) << 8;
    if ((temp_r3 >> 0x18) != 0x35) {
        if ((temp_r3 >> 0x18) == 5) {
            func_0047a450(arg0, arg1, arg2);
            return;
        }
        if ((temp_r3 >> 0x18) == 0x1D) {
            cParticleGeneratorLiteBillboard_update(arg0, arg1, arg2);
        }
    }
}
