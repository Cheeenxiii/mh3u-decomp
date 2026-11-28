/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 data_00b70464;
extern s32 data_00d950d8;

void uScrollCollisionGeometry_cGeometryInfo_dtor(u8 *arg0) {
    void **temp_r0;
    void **temp_r1;

    temp_r1 = (*(void ***)((u8 *)(arg0) + 0xC));
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b70464;
    if (temp_r1 != NULL) {
        (*(s32 (**)(void **))((u8 *)(*temp_r1) + 4))(temp_r1);
        (*(void ***)((u8 *)(arg0) + 0xC)) = NULL;
    }
    temp_r0 = MtDTI_allocator(&data_00d950d8);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
