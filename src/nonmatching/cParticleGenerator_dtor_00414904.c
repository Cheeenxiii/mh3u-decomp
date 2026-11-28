/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 cParticleManager_dtor_003c8df0(u8 *);
void **MtDTI_allocator(s32 *);
s32 removeListNode(u8 *);
extern s32 cParticleGenerator_DTI;
extern s32 data_00b5bf50;

void cParticleGenerator_dtor_00414904(u8 *arg0) {
    void **temp_r0;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b5bf50;
    if (((*(s32 *)((u8 *)(arg0) + 0xA8)) != 0) && ((*(s32 *)((u8 *)(arg0) + 0xE4)) & 0x400)) {
        do {

        } while (removeListNode(arg0) != 0);
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x1A8)) != 0) {
        temp_r0 = MtDTI_allocator(&cParticleGenerator_DTI);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, (*(s32 *)((u8 *)(arg0) + 0x1A8)));
        (*(s32 *)((u8 *)(arg0) + 0x1A8)) = 0;
        (*(s32 *)((u8 *)(arg0) + 0x8C)) = 0;
        (*(s32 *)((u8 *)(arg0) + 0x1AC)) = 0;
        (*(s32 *)((u8 *)(arg0) + 0x1B0)) = 0;
    }
    cParticleManager_dtor_003c8df0(arg0);
}
