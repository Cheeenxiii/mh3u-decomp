/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_002e16a0(s32 arg0, s32 arg1, s32 arg2);
void func_0063f238(s32 arg0, s32 arg1, s32 arg2);
u8 * func_00644ed0(s32 arg0, u8 *arg1, s32 arg2);
extern s32 data_00c179a8;
extern s32 data_00c42538;

void setFlag_00644e4c(u8 *arg0, s32 arg1, s32 arg2) {
    s32 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r7;
    u8 temp_r1;

    temp_r7 = arg0 + 0x18;
    LD(s8, arg0, 0x2A40) = 1;
    temp_r0 = (s32 *) (func_00644ed0((s32) arg0, temp_r7, arg1) + (arg2 * 4));
    if ((temp_r0 != NULL) && (*temp_r0 != 0)) {
        temp_r0_2 = &temp_r7[arg1];
        temp_r1 = 1 << arg2;
        LD(u8, temp_r0_2, 0x2318) = (u8) (LD(u8, temp_r0_2, 0x2318) | temp_r1);
        func_0063f238(data_00c42538, arg1, (s32) temp_r1);
    }
    func_002e16a0(data_00c179a8, arg1, arg2);
}
