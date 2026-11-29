/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_002d9500(u8 *arg0);
void func_002d9550(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 data_00b04e08;
extern s32 data_00c406c0;

s32 func_002e7e44(u8 *arg0, s8 arg1) {
    u8 *temp_r2;
    u8 *temp_r1;
    u8 *temp_r1_2;

    temp_r2 = LDP(u8, arg0, 0x570);
    temp_r1 = (u8 *) (data_00c406c0 + 0x9800);
    temp_r1_2 = temp_r1 + 0x82;
    if ((temp_r2 != NULL) && (LD(s32, temp_r2, 0x938) != 0)) {
        if (LD(u8, temp_r1, 0x82) & 2) {

            return 0;
        }
        LD(s8, temp_r1_2, 1) = 0;
        LD(s8, temp_r1_2, 3) = arg1;
        func_002d9550((s32) (LDP(u8, arg0, 0x570)), (s32) arg0, LD(s32, &data_00b04e08, 8), LD(s32, &data_00b04e08, 0xC));
        func_002d9500(LDP(u8, arg0, 0x570));
        return 1;
    }
    return 0;
}
