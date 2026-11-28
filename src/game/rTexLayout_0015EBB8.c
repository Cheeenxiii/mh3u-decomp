#include "types.h"

s32 MtArray_dtor_0087169c(s32 **);
void cResource_dtor_0097e108(u8 *);
s32 rTexLayout_vf15(s32 **);
extern s32 data_00b4d288;

void rTexLayout_dtor_0015ebb8(s32 **arg0) {
    s32 *temp;

    *arg0 = &data_00b4d288;
    rTexLayout_vf15(arg0);
    temp = (s32 *)MtArray_dtor_0087169c((s32 **)((u8 *)arg0 + 0x74));
    temp = (s32 *)((u8 *)temp - 0x14);
    cResource_dtor_0097e108((u8 *)MtArray_dtor_0087169c((s32 **)temp) - 0x60);
}
