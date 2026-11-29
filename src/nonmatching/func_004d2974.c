/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void cParticleGeneratorLiteBillboard_generateParticle(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void cParticleGeneratorLiteBillboard_updateBillboard_004cefd4(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void cParticleGeneratorLiteBillboard_updateBillboard_004d0ca4(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_004b5d4c(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_004b6938(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_004bafdc(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_004bf7d8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_004c03d0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_004c4c30(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_004c6394(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_004c72d4(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_004c8f80(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_004cc390(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_004cd304(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_004d2974(u8 *self, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_ip;

    if (arg3 == 0) {
        return;
    }
    temp_ip = LD(s32, self, 0x1BC);
    if (((u32) (LD(s32, self, 0x40) << 8) >> 0x18) == 6) {
        switch ((u8) temp_ip) {
        default:
            return;
        case 0:
            func_004b6938((s32) self, arg1, arg2, arg3);
            return;
        case 1:
            func_004c03d0((s32) self, arg1, arg2, arg3);
            return;
        case 2:
            func_004bafdc((s32) self, arg1, arg2, arg3);
            return;
        case 3:
            if (temp_ip & 0xFF00) {
                func_004c8f80((s32) self, arg1, arg2, arg3);
                return;
            }
            func_004c4c30((s32) self, arg1, arg2, arg3);
            return;
        case 4:
            func_004b5d4c((s32) self, arg1, arg2, arg3);
            return;
        case 5:
            func_004bf7d8((s32) self, arg1, arg2, arg3);
            return;
        }
    } else {
        switch ((u8) temp_ip) {
        default:
            return;
        case 0:
            func_004c72d4(self, arg1, arg2, arg3);
            return;
        case 1:
            func_004cd304(self, arg1, arg2, arg3);
            return;
        case 2:
            cParticleGeneratorLiteBillboard_generateParticle(self, arg1, arg2, arg3);
            return;
        case 3:
            if (temp_ip & 0xFF00) {
                cParticleGeneratorLiteBillboard_updateBillboard_004d0ca4(self, arg1, arg2, arg3);
                return;
            }
            cParticleGeneratorLiteBillboard_updateBillboard_004cefd4(self, arg1, arg2, arg3);
            return;
        case 4:
            func_004c6394(self, arg1, arg2, arg3);
            return;
        case 5:
            func_004cc390(self, arg1, arg2, arg3);
            return;
        }
    }
}
