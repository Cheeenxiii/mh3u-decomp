/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void cResource_dtor_0097e108(u8 *);
void **MtDTI_allocator(s32 *);
extern s32 MtArray_DTI;
extern s32 data_00b55340;
extern s32 data_00b67cf0;
extern s32 rLtSoundReverb_DTI;

void rLtSoundReverb_vf0(u8 *arg0) {
    s32 temp_r4;
    u32 var_r4;
    u32 var_r4_2;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;
    void **temp_r0_5;
    void **temp_r0_6;
    u8 *temp_r5;

    var_r4 = 0;
    *(s32 **)(arg0 + 0) = &data_00b55340;
    if (*(u32 *)(arg0 + 0x70) > 0U) {
        do {
            temp_r0 = *(void ***)(*(s32 *)(arg0 + 0x7C) + (var_r4 * 4));
            if (temp_r0 != NULL) {
                (*(s32 (**)())((u8 *)(*temp_r0) + 4))();
            }
            var_r4 += 1;
        } while (*(u32 *)(arg0 + 0x70) > var_r4);
    }
    if (*(s32 *)(arg0 + 0x7C) != 0) {
        temp_r0_2 = MtDTI_allocator(&MtArray_DTI);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, *(s32 *)(arg0 + 0x7C));
    }
    *(s32 *)(arg0 + 0x7C) = 0;
    *(s32 *)(arg0 + 0x74) = 0;
    *(u32 *)(arg0 + 0x70) = 0U;
    temp_r4 = *(s32 *)(arg0 + 0x80);
    temp_r0_3 = MtDTI_allocator(&rLtSoundReverb_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_3) + 0x2C))(temp_r0_3, temp_r4);
    temp_r5 = arg0 + 0x6C;
    *(s32 **)(arg0 + 0x6C) = &data_00b67cf0;
    if (*(u8 *)(temp_r5 + 0xC) != 0) {
        var_r4_2 = 0;
        if (*(u32 *)(temp_r5 + 4) > 0U) {
            do {
                temp_r0_4 = *(void ***)(*(s32 *)(temp_r5 + 0x10) + (var_r4_2 * 4));
                if (temp_r0_4 != NULL) {
                    (*(s32 (**)())((u8 *)(*temp_r0_4) + 4))();
                }
                var_r4_2 += 1;
            } while (*(u32 *)(temp_r5 + 4) > var_r4_2);
        }
        if (*(s32 *)(temp_r5 + 0x10) != 0) {
            temp_r0_5 = MtDTI_allocator(&MtArray_DTI);
            (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_5) + 0x2C))(temp_r0_5, *(s32 *)(temp_r5 + 0x10));
        }
        *(s32 *)(temp_r5 + 0x10) = 0;
        *(s32 *)(temp_r5 + 8) = 0;
        *(u32 *)(temp_r5 + 4) = 0U;
    }
    if (*(s32 *)(temp_r5 + 0x10) != 0) {
        temp_r0_6 = MtDTI_allocator(&MtArray_DTI);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_6) + 0x2C))(temp_r0_6, *(s32 *)(temp_r5 + 0x10));
    }
    *(s32 *)(temp_r5 + 0x10) = 0;
    *(s32 *)(temp_r5 + 8) = 0;
    *(u32 *)(temp_r5 + 4) = 0U;
    cResource_dtor_0097e108(temp_r5 - 0x6C);
}
