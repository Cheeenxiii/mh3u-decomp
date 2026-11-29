/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 createThread_00252a14(u8 *arg0, s32 arg1);
void func_00250a50(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
u8 * func_00252c20(s32 arg0, s32 arg1);
s32 func_002e6b78(u8 *arg0);
s32 func_002e9dc0(u8 *arg0);
extern s32 data_00b06f20;
extern P(u8) data_00c179d0;

void func_005ed5dc(s32 arg0) {
    u8 *var_r0;
    u8 *temp_r4;

    temp_r4 = (u8 *) (arg0 + 0x4400);
    if ((LDP(u8, temp_r4, 0x2E8) == NULL) && (func_002e9dc0(data_00c179d0) != 0) && (func_002e6b78(data_00c179d0) == 0)) {
        var_r0 = func_00252c20(0x4EF8, 0x10);
        if (var_r0 != NULL) {
            var_r0 = (u8 *) createThread_00252a14(var_r0, 0xF);
        }
        LDP(u8, temp_r4, 0x2E8) = var_r0;
        func_00250a50((s32) var_r0, arg0, LD(s32, &data_00b06f20, 0), LD(s32, &data_00b06f20, 4));
    }
}
