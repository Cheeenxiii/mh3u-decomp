/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0097e030(s32 arg0);
extern s32 data_00b6be30;



u8 *sCamera_Viewport_dtor_008832c4(u8 *arg0) {
    s32 temp;

    temp = *(s32 *)(arg0 + 4);
    *(s32 **)arg0 = &data_00b6be30;
    if (temp != 0) {
        func_0097e030(temp);
        *(s32 *)(arg0 + 4) = 0;
    }
    return arg0;
}
