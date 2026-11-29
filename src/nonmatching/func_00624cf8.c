/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 updateSlotEntry();
extern s32 data_00c3b978;

void func_00624cf8(s32 arg0, s32 arg1, s16 arg2, s16 arg3) {
    u8 *temp_ip;
    u8 *temp_r1;
    u8 *temp_r4;

    temp_r1 = (u8 *) (data_00c3b978 + 0x138);
    if (temp_r1 != NULL) {
        temp_r4 = (u8 *) (arg0 + 0xAC00);
        LD(s16, temp_r1, 0x50) = arg2;
        LD(s16, temp_r1, 0x52) = arg3;
        LD(s8, temp_r1, 0x54) = 1;
        temp_ip = LDP(void, temp_r4, 0x398);
        if (temp_ip != NULL) {
            updateSlotEntry(arg0, temp_ip + 0x40, temp_ip + 0x54, (s32) arg2, (s32) (s16) (0 - arg3));
            LD(s8, LDP(void, temp_r4, 0x398), 0x55) = 1;
        }
    }
}
