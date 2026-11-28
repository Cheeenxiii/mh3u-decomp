/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 initStatus_00487520();
extern s32 uScrollCollisionGeometry_DTI;

void uScrollCollisionGeometry_createInstance(void) {
    void **temp_r0;
    s32 temp_r5;
    s32 temp_r4;

    temp_r0 = MtDTI_allocator(&uScrollCollisionGeometry_DTI);
    temp_r5 = 0x100;
    temp_r4 = 0x10;
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, temp_r5, temp_r4, (*(s32 *)((u8 *)(&uScrollCollisionGeometry_DTI) + 0x1C))) != 0) {
        initStatus_00487520(temp_r5, temp_r4);
    }
}
