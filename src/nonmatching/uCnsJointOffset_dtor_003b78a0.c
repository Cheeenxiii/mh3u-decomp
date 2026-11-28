/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0097e030();
s32 uFilter_dtor_00565098(u8 *);
extern s32 data_00b4ff18;
extern s32 data_00b57838;

void uCnsJointOffset_dtor_003b78a0(u8 *arg0) {
    s32 temp;
    *(s32 **)((u8 *)(arg0) + 0) = &data_00b57838;
    temp = *(s32 *)((u8 *)(arg0) + 0x9C);
    if (temp != 0) {
        func_0097e030(temp);
        (*(s32 *)((u8 *)(arg0) + 0x9C)) = 0;
    }
    *(s32 **)((u8 *)(arg0) + 0) = &data_00b4ff18;
    uFilter_dtor_00565098(arg0);
}
