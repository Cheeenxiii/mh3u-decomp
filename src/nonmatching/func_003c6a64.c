/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_002d4498(s32 arg0, u8 *arg1, u8 *);
extern s32 data_00beb6b0;

void func_003c6a64(u8 *arg0, s32 arg1) {
    u8 *temp_r1;

    if (arg0 != NULL) {
        temp_r1 = LDP(u8, arg0, 0xE00);
        if (temp_r1 != NULL) {
            func_002d4498(data_00beb6b0, temp_r1, arg0);
            LDP(u8, arg0, 0xE00) = NULL;
        }
    }
}
