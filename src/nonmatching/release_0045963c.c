/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0097e030(s32 arg0);
extern s32 data_00b70088;

u8 *release_0045963c(u8 *arg0) {
    s32 temp;

    temp = *(s32 *)(arg0 + 0x30);
    *(s32 **)arg0 = &data_00b70088;
    if (temp != 0) {
        func_0097e030(temp);
        *(s32 *)(arg0 + 0x30) = 0;
    }
    *(s32 *)(arg0 + 0x3C) = -1;
    return arg0;
}
