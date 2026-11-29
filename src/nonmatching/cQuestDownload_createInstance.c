/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
u8 * func_0022d448(s32 arg0, s32 arg1);
void func_002c9498(s32 arg0, s32 arg1);
s32 func_0097219c(u8 *arg0, s32 arg1);
u8 * func_00a44120(s32 arg0);
s32 initNetBuffer(s32 arg0, s32 arg1);
extern u8 cQuestDownload_DTI;
extern s32 cQuestDownload_vftable;
extern s32 data_00b6de9c;
extern P(u8) data_00ca8950;

typedef u8 *VFn9(u8 *, s32, s32, s32);
u8 *cQuestDownload_createInstance(void) {
    s32 temp_r0_3;
    u8 *temp_r0_2;
    u8 *temp_r0_4;
    u8 *var_r0;
    u8 *var_r1;
    u8 *temp_r0;

    temp_r0_2 = MtDTI_allocator(&cQuestDownload_DTI);
    temp_r0 = VCALL(temp_r0_2, 0x9, VFn9)(temp_r0_2, 0x14, 0x10, LD(s32, &cQuestDownload_DTI, 0x1C));
    if (temp_r0 != NULL) {
        LDP(s32, temp_r0, 0) = &cQuestDownload_vftable;
        LD(s32, temp_r0, 4) = 0;
        LD(s32, temp_r0 + 4, 4) = 0;
        temp_r0_3 = func_0097219c(data_00ca8950, 0);
        if (temp_r0_3 == 0) {
            LDP(u8, temp_r0, 0xC) = NULL;
            LDP(u8, temp_r0, 0x10) = NULL;
        } else {
            var_r0 = func_0022d448(0x5E4, 0x10);
            if (var_r0 != NULL) {
                var_r0 = (u8 *) initNetBuffer((s32) var_r0, temp_r0_3);
            }
            LDP(u8, temp_r0, 0xC) = var_r0;
            if (var_r0 != NULL) {
                temp_r0_4 = func_00a44120(8);
                if (temp_r0_4 != NULL) {
                    LDP(s32, temp_r0_4, 0) = &data_00b6de9c;
                    LDP(void, temp_r0_4, 4) = temp_r0;
                    var_r1 = temp_r0_4;
                } else {
                    var_r1 = NULL;
                }
                LDP(u8, temp_r0, 0x10) = var_r1;
                func_002c9498((s32) (LDP(u8, temp_r0, 0xC)), (s32) var_r1);
            }
        }
    }
    return temp_r0;
}
