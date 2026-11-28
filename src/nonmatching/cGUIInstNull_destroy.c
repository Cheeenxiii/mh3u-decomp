/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 cGUIInstNull_dtor_00293cd0(s32 *);
void **MtDTI_allocator(s32 *);
s32 collectItemIds(s32, u8 *);
extern s32 data_00ca8924;
extern s32 data_00d89ba8;

void cGUIInstNull_destroy(s32 *arg0, s32 arg1) {
    s32 temp_r4;
    void **temp_r0;
    s32 *p;

    p = arg0;
    collectItemIds(data_00ca8924, (u8 *)arg0 + 0xDC);
    *p = arg1;
    temp_r4 = cGUIInstNull_dtor_00293cd0(arg0);
    temp_r0 = MtDTI_allocator(&data_00d89ba8);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
