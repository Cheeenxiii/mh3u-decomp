/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 cParticleGenerator_vf8();
s32 func_004003c0(u8 *);

void cParticleGeneratorLiteBillboard_vf8(u8 *arg0) {
    u8 *temp_r0;
    s32 temp;

    cParticleGenerator_vf8();
    if (func_004003c0(arg0) != 0) {
        (*(s8 *)((u8 *)(arg0) + 0x42)) = 0x21;
    } else {
        (*(s8 *)((u8 *)(arg0) + 0x42)) = 0xA;
    }
    temp_r0 = (*(void **)((u8 *)(arg0) + 0x30));
    (*(s8 *)((u8 *)(arg0) + 0x18C)) = (s8) (*(s32 *)((u8 *)(temp_r0) + 0x40));
    temp = *(s32 *)((u8 *)(temp_r0) + 0x48);
    (*(s32 *)((u8 *)(arg0) + 0x168)) = temp;
    (*(s32 *)((u8 *)(arg0) + 0x16C)) = (s32) (*(s32 *)((u8 *)(temp_r0) + 0x4C));
    (*(s32 *)((u8 *)(arg0) + 0x178)) = (s32) (temp_r0 + 0x48);
    (*(s32 *)((u8 *)(arg0) + 0x18C)) = (*(s32 *)((u8 *)(arg0) + 0x18C)) | 0x08000000;
}
