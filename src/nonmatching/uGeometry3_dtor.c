/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
s32 func_0097e030(s32 arg0);
s32 nCollision_cGeometryJointGroup_dtor_00149248(u8 *);
extern s32 data_00b4ef7c;
extern s32 uGeometry3_DTI;

typedef void VFn1(void **);
typedef void VFnB(void **, s32);
void uGeometry3_dtor(u8 *arg0) {
    s32 temp_r4;
    void **temp_r0;
    void **temp_r0_2;
    s32 temp;

    temp = LD(s32, arg0, 0x30);
    LD(s32, arg0, 0) = (s32)&data_00b4ef7c;
    if (temp != 0) {
        func_0097e030(temp);
        LD(s32, arg0, 0x30) = 0;
    }
    temp_r0 = LDP(void *, arg0, 0xB8);
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x1, VFn1)(temp_r0);
        LDP(void *, arg0, 0xB8) = NULL;
    }
    temp = nCollision_cGeometryJointGroup_dtor_00149248(arg0 + 0x38) - 0x38;
    temp_r4 = temp;
    temp_r0_2 = MtDTI_allocator(&uGeometry3_DTI);
    VCALL(temp_r0_2, 0xB, VFnB)(temp_r0_2, temp_r4);
}
