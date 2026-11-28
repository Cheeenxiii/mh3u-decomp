#include "types.h"

void func_0097e030(s32 arg0);
extern s32 data_00b6c27c;



u8 *release_00193b28(u8 *arg0) {
    s32 temp;

    temp = *(s32 *)(arg0 + 4);
    *(s32 **)arg0 = &data_00b6c27c;
    if (temp != 0) {
        func_0097e030(temp);
        *(s32 *)(arg0 + 4) = 0;
    }
    return arg0;
}
