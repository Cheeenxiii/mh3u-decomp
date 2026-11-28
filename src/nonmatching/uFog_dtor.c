/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 removeElement_0063be7c(s32, s32 **);
extern s32 data_00ca8984;
extern s32 data_00d8c0b0;
extern s32 uFog_vftable;

void uFog_dtor(s32 **arg0) {
    void **temp_r0;

    *arg0 = &uFog_vftable;
    removeElement_0063be7c(data_00ca8984, arg0);
    temp_r0 = MtDTI_allocator(&data_00d8c0b0);
    (*(s32 (**)(void **, s32 **))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
