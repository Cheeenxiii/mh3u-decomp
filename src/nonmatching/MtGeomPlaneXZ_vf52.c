/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtNetObject_dtor_0022d3f8(u8 *);
s32 func_0022d420();
extern s32 data_00b52d4c;
extern s32 data_00ca9f20;

void MtGeomPlaneXZ_vf52(u8 *arg0) {
    void **temp_r1;

    temp_r1 = (*(void ***)((u8 *)(arg0) + 0x24));
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b52d4c;
    if (temp_r1 != NULL) {
        (*(s32 (**)(void **))((u8 *)(*temp_r1) + 4))(temp_r1);
    }
    data_00ca9f20 = 0;
    MtNetObject_dtor_0022d3f8(arg0);
    func_0022d420();
}
