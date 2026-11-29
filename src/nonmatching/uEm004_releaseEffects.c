/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00545408(s32 arg0, s32 arg1);
u8 * func_00547dac(u8 *self, s32 arg1);
extern P(u8) data_00c40768;

void uEm004_releaseEffects(s32 arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 var_r5;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r4;
    u8 *var_r4;

    temp_r4 = (u8 *) (arg0 + 0x1800);
    temp_r1 = LD(s32, LDP(u8, temp_r4, 0x248), 0x924);
    if (temp_r1 != -1) {
        if (temp_r1 >= 0) {
            temp_r0 = func_00547dac(data_00c40768, temp_r1);
            if (temp_r0 != NULL) {
                func_00545408((s32) data_00c40768, (s32) temp_r0);
            }
        }
        LD(s32, LDP(u8, temp_r4, 0x248), 0x924) = -1;
    }
    var_r5 = 0;
    var_r4 = LDP(u8, temp_r4, 0x248) + 0x400;
    do {
        temp_r1_2 = LD(s32, var_r4, 0xAC);
        if (temp_r1_2 != -1) {
            if (temp_r1_2 >= 0) {
                temp_r0_2 = func_00547dac(data_00c40768, temp_r1_2);
                if (temp_r0_2 != NULL) {
                    func_00545408((s32) data_00c40768, (s32) temp_r0_2);
                }
            }
            LD(s32, var_r4, 0xAC) = -1;
        }
        var_r5 += 1;
        var_r4 += 0xB0;
    } while (var_r5 < 2);
}
