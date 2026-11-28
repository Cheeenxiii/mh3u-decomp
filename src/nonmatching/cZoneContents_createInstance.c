/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 setString_0093a748(u8 *, s32 *);
extern s32 cZoneContents_vftable;
extern s32 data_00b35480;
extern s32 data_00d89f68;

u8 *cZoneContents_createInstance(void) {
    void **temp_r0_2;
    u8 *temp_r0;

    temp_r0_2 = MtDTI_allocator(&data_00d89f68);
    temp_r0 = (*(u8 *(**)(void **, s32, s32, s32))((u8 *)(*temp_r0_2) + 0x24))(temp_r0_2, 0x10, 0x10, (*(s32 *)((u8 *)(&data_00d89f68) + 0x1C)));
    if (temp_r0 != NULL) {
        (*(s32 **)((u8 *)(temp_r0) + 0)) = &cZoneContents_vftable;
        (*(s32 *)((u8 *)(temp_r0) + 4)) = 0;
        (*(s32 *)((u8 *)(temp_r0) + 8)) = 0;
        setString_0093a748(temp_r0 + 4, &data_00b35480);
        setString_0093a748(temp_r0 + 8, &data_00b35480);
        (*(s8 *)((u8 *)(temp_r0) + 0xC)) = 0;
    }
    return temp_r0;
}
