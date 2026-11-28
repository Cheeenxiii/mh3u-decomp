/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 decRefCount();
extern s32 cZoneContents_vftable;
extern void **data_00ca8780;
extern s32 data_00d89f68;

void cZoneContents_dtor(u8 *arg0) {
    void **temp_r0;
    s32 *temp_r5;

    (*(s32 **)((u8 *)(arg0) + 0)) = &cZoneContents_vftable;
    temp_r5 = (s32 *)((u8 *)(arg0) + 8);
    if ((*temp_r5 != 0) && (decRefCount() == 0)) {
        (*(s32 (**)(void **, s32))((u8 *)(*data_00ca8780) + 0x2C))(data_00ca8780, *temp_r5);
    }
    temp_r5 = (s32 *)((u8 *)(arg0) + 4);
    if ((*temp_r5 != 0) && (decRefCount() == 0)) {
        (*(s32 (**)(void **, s32))((u8 *)(*data_00ca8780) + 0x2C))(data_00ca8780, *temp_r5);
    }
    temp_r0 = MtDTI_allocator(&data_00d89f68);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
