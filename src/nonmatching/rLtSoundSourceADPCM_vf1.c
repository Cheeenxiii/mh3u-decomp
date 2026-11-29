/* Not matching yet: equivalent code, a few instructions differ. */
#include "game/rLtSoundSourceADPCM.h"
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 cResource_dtor_0097e108(u8 *);
extern s32 data_00b55388;
extern s32 data_00b5cfd8;
extern s32 rLtSoundSourceADPCM_DTI;
extern s32 rLtSoundSource_DTI;

void rLtSoundSourceADPCM_vf1(u8 *arg0) {
    s32 temp_r4;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;
    void **temp_r0_5;
    s32 temp_b8;
    s32 temp_b4;
    s32 temp_neg;

    temp_b8 = (*(s32 *)((u8 *)(arg0) + 0xB8));
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b5cfd8;
    if (temp_b8 != 0) {
        temp_r0 = MtDTI_allocator(&rLtSoundSourceADPCM_DTI);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, (*(s32 *)((u8 *)(arg0) + 0xB8)));
        (*(s32 *)((u8 *)(arg0) + 0xB8)) = 0;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0xBC)) != 0) {
        temp_r0_2 = MtDTI_allocator(&rLtSoundSourceADPCM_DTI);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, (*(s32 *)((u8 *)(arg0) + 0xBC)));
        (*(s32 *)((u8 *)(arg0) + 0xBC)) = 0;
    }
    temp_b4 = (*(u8 *)((u8 *)(arg0) + 0xB4));
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b55388;
    if (temp_b4 != 0) {
        temp_r0_3 = MtDTI_allocator(&rLtSoundSource_DTI);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_3) + 0x2C))(temp_r0_3, (*(s32 *)((u8 *)(arg0) + 0x94)));
    }
    temp_r0_4 = (*(void ***)((u8 *)(arg0) + 0xAC));
    if (temp_r0_4 != NULL) {
        void **vt = *temp_r0_4;
        (*(void (**)())((u8 *)(vt) + 4))();
    }
    temp_neg = -1;
    (*(s32 *)((u8 *)(arg0) + 0xA8)) = temp_neg;
    temp_r4 = cResource_dtor_0097e108(arg0);
    temp_r0_5 = MtDTI_allocator(&rLtSoundSourceADPCM_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_5) + 0x2C))(temp_r0_5, temp_r4);
}
