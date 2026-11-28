/* name: destroy */
#include "types.h"

extern s32 data_00b70464;

extern s32 data_00d950d8;

void **MtDTI_allocator(s32 *);
extern s32 data_00b58c8c;
extern s32 data_00cba0f0;

void uScrollCollisionGeometry_cGeometryInfo_dtor(u8 *arg0) {
    void **temp_r0;
    void **temp_r1;
    u8 *r4;

    r4 = arg0;
    temp_r1 = *(void ***)(r4 + 12);
    *(s32 **)r4 = (s32 *)&data_00b70464;
    if (temp_r1 != NULL) {
        (*(s32 (**)(void **))((u8 *)(*temp_r1) + 4))(temp_r1);
        *(void ***)(r4 + 12) = NULL;
    }
    temp_r0 = MtDTI_allocator((s32 *)&data_00d950d8);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0) + 0x2C))(temp_r0, r4);
}
