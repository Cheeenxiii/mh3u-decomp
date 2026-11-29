// armcc build 791, flag set 5, unit nonmatching/uScrollCollisionSbc_dtor.c
/* Not matching yet: equivalent code, a few instructions differ. */
/* name: destroyScrollCollisionSbc */
#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
s32 addIndex(s32, s32);
void func_0097e030(s32 arg0);
s32 uScrollCollision_dtor_003e3678(u8 *);
extern s32 data_00b5e844;
extern s32 data_00ca891c;
extern s32 uScrollCollisionSbc_DTI;

typedef s32 VFnB(void **, s32);
void uScrollCollisionSbc_dtor(u8 *arg0) {
    s32 temp_r4;
    void **temp_r0;
    s32 temp;

    LDP(s32, arg0, 0) = &data_00b5e844;
    if ((data_00ca891c != 0) && (LD(u8, arg0, 0xB0) == 0)) {
        addIndex(data_00ca891c, LD(s32, arg0, 0x38));
    }
    temp = LD(s32, arg0, 0x34);
    LD(s32, arg0, 0x38) = -1;
    if (temp != 0) {
        func_0097e030(temp);
        LD(s32, arg0, 0x34) = 0;
    }
    temp_r4 = uScrollCollision_dtor_003e3678(arg0);
    temp_r0 = MtDTI_allocator(&uScrollCollisionSbc_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, temp_r4);
}
