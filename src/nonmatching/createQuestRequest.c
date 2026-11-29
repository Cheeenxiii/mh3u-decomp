/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_001b081c(s32 arg0, u8 *arg1, s32 arg2, s32 arg3);
s32 func_001b0ed8(s32 arg0);
u8 * func_001b0f50(s32 arg0, s32 arg1);
s32 sUnit_addBottom(s32, s32, s32, s32, s32);
extern P(u8) data_00c42554;
extern s32 data_00ca898c;

void createQuestRequest(s32 arg0, u8 *arg1, s32 arg2, s32 arg3) {
    s32 var_r6;
    u8 *temp_r0;

    if (LD(u8, arg1, 0xF) == LD(u8, data_00c42554, 0xEE)) {
        temp_r0 = func_001b0f50(0x110, 0x10);
        if (temp_r0 == NULL) {
            var_r6 = 0;
        } else {
            var_r6 = func_001b0ed8((s32) temp_r0);
        }
        func_001b081c(var_r6, arg1, arg2, arg3);
        if ((arg3 != 6) && (arg3 != 7)) {
            sUnit_addBottom(data_00ca898c, 0xD, var_r6, 0, 0);
        } else {
            sUnit_addBottom(data_00ca898c, 0xD, var_r6, 0x08000000, 0);
        }
    }
}
