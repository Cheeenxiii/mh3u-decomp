/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
extern u8 uGeometry2Collider_cNodeGeometryInfo_DTI;

typedef s32 VFnB(u8 *, u8 *);
void uGeometry2Collider_cNodeGeometryInfo_dtor(u8 *self) {
    u8 *temp_r0;

    temp_r0 = MtDTI_allocator(&uGeometry2Collider_cNodeGeometryInfo_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, self);
}
