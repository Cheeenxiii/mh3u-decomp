#include "types.h"

s32 MtArray_dtor_0087169c(u8 *);
void cResource_dtor_0097e108(u8 *);
s32 MtArray_release(u8 *, s32);
extern s32 data_00b5171c;

void rStageCamera_dtor_0029e518(s32 **arg0) {
    *arg0 = &data_00b5171c;
    MtArray_release((u8 *)arg0 + 0x60, 1);
    cResource_dtor_0097e108((u8 *)MtArray_dtor_0087169c((u8 *)arg0 + 0x60) - 0x60);
}
