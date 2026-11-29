/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00940e50(s32 arg0, s32 arg1);
s32 func_00941cac(s32 arg0, s32 arg1);
u8 * func_00a44120(s32 arg0);
extern s32 data_00b6d8e8;

void addNode_002d95ac(s32 arg0) {
    u8 *temp_r0;

    func_00941cac(arg0, 0x20);
    if (LDP(u8, arg0, 0x924) == NULL) {
        temp_r0 = func_00a44120(8);
        if (temp_r0 != NULL) {
            LDP(s32, temp_r0, 0) = &data_00b6d8e8;
            LD(s32, temp_r0, 4) = arg0;
        }
        LDP(u8, arg0, 0x924) = temp_r0;
        func_00940e50(arg0, (s32) temp_r0);
    }
}
