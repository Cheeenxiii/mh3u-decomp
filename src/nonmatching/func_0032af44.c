/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * func_0022d448(s32 arg0, s32 arg1);
void func_002c9498(s32 arg0, s32 arg1);
s32 func_0097219c(u8 *arg0, s32 arg1);
u8 * func_00a44120(s32 arg0);
s32 initNetBuffer(s32 arg0, s32 arg1);
extern s32 cQuestDownload_vftable;
extern s32 data_00b6de9c;
extern P(u8) data_00ca8950;

u8 *func_0032af44(u8 *arg0, s32 arg1) {
    s32 temp_r0;
    u8 *temp_r0_2;
    u8 *var_r0;

    LDP(s32, arg0, 0) = &cQuestDownload_vftable;
    LD(s32, arg0, 4) = arg1;
    LD(s32, arg0, 8) = 0;
    temp_r0 = func_0097219c(data_00ca8950, 0);
    if (temp_r0 == 0) {
        LDP(u8, arg0, 0xC) = NULL;
        LDP(u8, arg0, 0x10) = NULL;
    } else {
        var_r0 = func_0022d448(0x5E4, 0x10);
        if (var_r0 != NULL) {
            var_r0 = (u8 *) initNetBuffer((s32) var_r0, temp_r0);
        }
        LDP(u8, arg0, 0xC) = var_r0;
        if (var_r0 != NULL) {
            temp_r0_2 = func_00a44120(8);
            if (temp_r0_2 != NULL) {
                LDP(s32, temp_r0_2, 0) = &data_00b6de9c;
                LDP(void, temp_r0_2, 4) = arg0;
            }
            LDP(u8, arg0, 0x10) = temp_r0_2;
            func_002c9498((s32) (LDP(u8, arg0, 0xC)), (s32) temp_r0_2);
        }
    }
    return arg0;
}
