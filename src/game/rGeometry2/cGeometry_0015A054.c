#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
s32 nCollision_cGeometry_dtor_0014cd1c(u8 *);
extern s32 data_00b6b76c;
extern s32 data_00d986dc;

typedef s32 VFn1(void **);
typedef s32 VFnB(void **, s32);
void rGeometry2_cGeometry_dtor(u8 *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    s32 temp_r4;

    temp_r0 = LDP(void *, arg0, 0x30);
    LDP(s32, arg0, 0) = &data_00b6b76c;
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x1, VFn1)(temp_r0);
        LDP(void *, arg0, 0x30) = NULL;
    }
    temp_r0_2 = LDP(void *, arg0, 0x38);
    if (temp_r0_2 != NULL) {
        VCALL(temp_r0_2, 0x1, VFn1)(temp_r0_2);
        LDP(void *, arg0, 0x38) = NULL;
    }
    temp_r4 = nCollision_cGeometry_dtor_0014cd1c(arg0);
    temp_r0_3 = MtDTI_allocator(&data_00d986dc);
    VCALL(temp_r0_3, 0xB, VFnB)(temp_r0_3, temp_r4);
}
