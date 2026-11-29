/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/rScheduler.h"

void **MtDTI_allocator(s32 *);
s32 cResource_dtor_0097e108(u8 *);
s32 func_0097e030(s32);
extern s32 data_00b4d1ec;
extern s32 rScheduler_DTI;

/* name: destroy */
void rScheduler_dtor(u8 *arg0) {
    s32 temp_r4_2;
    s32 *temp_r5;
    u16 temp_sb;
    u32 temp_r0;
    u32 var_r4;
    u32 var_r7;
    void **temp_r0_2;
    void **temp_r0_3;
    u8 *temp_r1;
    u8 *temp_r4;
    u8 *temp_r6;

    temp_r1 = (*(void **)((u8 *)(arg0) + 0x60));
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b4d1ec;
    if (temp_r1 != NULL) {
        temp_sb = (*(u16 *)((u8 *)(temp_r1) + 6));
        var_r7 = 0;
        if ((u32) temp_sb > 0U) {
            do {
                temp_r6 = (u8 *)(*(void **)((u8 *)(arg0) + 0x60)) + ((var_r7 * 0x18) + 0x18);
                temp_r0 = (*(u32 *)((u8 *)(temp_r6) + 0));
                if ((u8) temp_r0 == 0xB) {
                    temp_r5 = (s32 *)(*(s32 *)((u8 *)(temp_r6) + 0x14));
                    var_r4 = 0;
                    if ((u32) (temp_r0 >> 0x10) > 0U) {
                        do {
                            if (*(temp_r5 + var_r4) != 0) {
                                func_0097e030(*(temp_r5 + var_r4));
                                *(temp_r5 + var_r4) = 0;
                            }
                            var_r4 += 1;
                        } while (var_r4 < (u32) ((u32) (*(u32 *)((u8 *)(temp_r6) + 0)) >> 0x10));
                    }
                }
                var_r7 += 1;
            } while (var_r7 < (u32) temp_sb);
        }
        temp_r4 = (u8 *)(*(void **)((u8 *)(arg0) + 0x60));
        temp_r0_2 = MtDTI_allocator(&rScheduler_DTI);
        (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, temp_r4);
        (*(void **)((u8 *)(arg0) + 0x60)) = NULL;
    }
    temp_r4_2 = cResource_dtor_0097e108(arg0);
    temp_r0_3 = MtDTI_allocator(&rScheduler_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_3) + 0x2C))(temp_r0_3, temp_r4_2);
}
