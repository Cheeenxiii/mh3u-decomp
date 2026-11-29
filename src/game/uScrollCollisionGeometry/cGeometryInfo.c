/* name: destroy */
#include "types.h"
#include "ptr.h"

extern s32 data_00b70464;

extern s32 data_00d950d8;

void **MtDTI_allocator(s32 *);
extern s32 data_00b58c8c;
extern s32 data_00cba0f0;

typedef s32 VFn1(void **);
typedef s32 VFnB(void **, u8 *);
void uScrollCollisionGeometry_cGeometryInfo_dtor(u8 *arg0) {
    void **temp_r0;
    void **temp_r1;
    u8 *r4;

    r4 = arg0;
    temp_r1 = *(void ***)(r4 + 12);
    *(s32 **)r4 = (s32 *)&data_00b70464;
    if (temp_r1 != NULL) {
        VCALL(temp_r1, 0x1, VFn1)(temp_r1);
        *(void ***)(r4 + 12) = NULL;
    }
    temp_r0 = MtDTI_allocator((s32 *)&data_00d950d8);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, r4);
}
