/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0057a154();
s32 removeElement_0063be7c(s32, u8 *);
s32 func_0097e030();
s32 uFilter_dtor_00565098(u8 *);
extern s32 data_00b4f2a8;
extern s32 data_00b679bc;
extern s32 data_00ca8984;

void uSpotLight_dtor_001f607c(u8 *arg0) {
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b4f2a8;
    if ((*(s32 *)((u8 *)(arg0) + 0xA0)) != 0) {
        func_0057a154();
        (*(s32 *)((u8 *)(arg0) + 0xA0)) = 0;
    }
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b679bc;
    removeElement_0063be7c(data_00ca8984, arg0);
    if ((*(s32 *)((u8 *)(arg0) + 0xD8)) != 0) {
        func_0097e030();
        (*(s32 *)((u8 *)(arg0) + 0xD8)) = 0;
    }
    uFilter_dtor_00565098(arg0);
}
