#include "types.h"

s32 uFilter_dtor_00565098(s32 **);
s32 removeElement_0063be7c(s32, s32 **);
extern s32 uFog_vftable;
extern s32 data_00ca8984;

void uColorFog_dtor_009a02b4(s32 **arg0) {
    *arg0 = &uFog_vftable;
    removeElement_0063be7c(data_00ca8984, arg0);
    uFilter_dtor_00565098(arg0);
}
