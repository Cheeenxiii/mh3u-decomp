/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 *func_00147a88(u8 *);
extern s32 data_00b6b580;
extern s32 data_00d9861c;

s32 **nCollision_cScrGeometryGroupParam_createInstance(void) {
    s32 **var_r0;
    void **temp_r0;
    s32 *temp_r1;
    s32 temp_r2;

    temp_r1 = &data_00d9861c;
    temp_r0 = MtDTI_allocator(temp_r1);
    temp_r2 = *(s32 *)((u8 *)temp_r1 + 0x1C);
    var_r0 = (*(s32 **(**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x14, 0x10, temp_r2);
    if (var_r0 != NULL) {
        *var_r0 = &data_00b6b580;
        var_r0 = (s32 **)((u8 *)func_00147a88((u8 *)(var_r0 + 4)) - 4);
    }
    return var_r0;
}
