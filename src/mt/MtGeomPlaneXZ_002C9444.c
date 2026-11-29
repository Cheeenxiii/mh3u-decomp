#include "types.h"
#include "ptr.h"

s32 MtNetObject_dtor_0022d3f8(u8 *);
s32 func_0022d420();
extern s32 data_00b52d4c;
extern s32 data_00ca9f20;

typedef s32 VFn1(void **);
void MtGeomPlaneXZ_vf52(u8 *arg0_in) { u8 * arg0 = arg0_in;
    void **temp_r1;

    temp_r1 = LDP(void *, arg0, 0x24);
    LDP(s32, arg0, 0) = &data_00b52d4c;
    if (temp_r1 != NULL) {
        VCALL(temp_r1, 0x1, VFn1)(temp_r1);
    }
    data_00ca9f20 = 0;
    MtNetObject_dtor_0022d3f8(arg0);
    func_0022d420();
}
