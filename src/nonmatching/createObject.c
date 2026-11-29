/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * func_001a295c(s32 arg0, s32 arg1);
int func_00a39890(void *this);
s32 init_001a28f0(s32 arg0);
void startMotion_00264780(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, f32 farg0);
s32 sUnit_addBottom(s32, s32, u8 *, s32, s32);
extern P(u8) data_00c42554;
extern s32 data_00c464f8;
extern s32 data_00ca898c;

void createObject(s32 arg0, u8 *arg1, s32 arg2, s32 arg3, f32 farg0) {
    s32 var_r6;
    u8 *temp_r0_3;
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = LDP(void, arg1, 0x34);
    if ((LD(u8, temp_r0, 8) == LD(u8, data_00c42554, 0xEE)) && ((*(&data_00c464f8 + (arg2 * 0xC)) == 0) || (LD(u8, temp_r0, 9) != 0) || (temp_r0_2 = LDP(void, temp_r0, 0x10), (temp_r0_2 == NULL)) || (func_00a39890(temp_r0_2) != 0))) {
        temp_r0_3 = func_001a295c(0xC8, 0x10);
        if (temp_r0_3 == NULL) {
            var_r6 = 0;
        } else {
            var_r6 = init_001a28f0((s32) temp_r0_3);
        }
        startMotion_00264780((u8 *) var_r6, arg1, arg2, arg3, farg0);
        sUnit_addBottom(data_00ca898c, 0xD, (u8 *) var_r6, 0, 0);
    }
}
