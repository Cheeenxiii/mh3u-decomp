/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateSound */
#include "types.h"

s32 func_0056d080(s32, s32, s32, s32);
void func_0056d0d0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00ca87f8;

u8 *func_0056e4fc(u8 *arg0) {
    s32 temp_r2;
    s32 temp_r1;

    temp_r2 = *(s32 *)(arg0 + 4);
    if (temp_r2 != 0) {
        temp_r1 = *(s32 *)(arg0 + 8);
        switch (temp_r1) {
        case 1:
            func_0056d0d0(data_00ca87f8, 0, 0);
            break;
        case 2:
            func_0056d080(data_00ca87f8, 0, 4, temp_r2);
            break;
        case 3:
            func_0056d080(data_00ca87f8, 1, 4, temp_r2);
            break;
        }
        *(s32 *)(arg0 + 4) = 0;
    }
    return arg0;
}
