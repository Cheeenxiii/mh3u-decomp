#include "types.h"
#include "ptr.h"
#include "game/sCollision/cSbcRegistReserveInfo.h"

void **MtDTI_allocator(s32 *);
void func_0097e030(s32 arg0);
extern s32 sCollision_cSbcRegistReserveInfo_DTI;
extern s32 data_00b6be30;
/* name: destroyReserveInfo */

typedef s32 VFnB(void **, u8 *);
void sCollision_cSbcRegistReserveInfo_dtor(u8 *arg0) {
    void **temp_r0;
    s32 temp_r1;

    temp_r1 = (s32)&data_00b6be30;
    LDP(s32, arg0, 0) = (s32 *)temp_r1;
    if (LD(s32, arg0, 4) != 0) {
        func_0097e030(LD(s32, arg0, 4));
        LD(s32, arg0, 4) = 0;
    }
    temp_r0 = MtDTI_allocator(&sCollision_cSbcRegistReserveInfo_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}

u8 *sCollision_cSbcRegistReserveInfo_dtor_00178d00(u8 *arg0) {
    s32 temp;

    temp = *(s32 *)(arg0 + 4);
    *(s32 **)arg0 = &data_00b6be30;
    if (temp != 0) {
        func_0097e030(temp);
        *(s32 *)(arg0 + 4) = 0;
    }
    return arg0;
}
