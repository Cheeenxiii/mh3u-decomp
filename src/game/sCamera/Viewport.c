#include "types.h"
#include "ptr.h"
#include "game/sCamera/Viewport.h"
#include "game/sCollision/cSbcRegistReserveInfo.h"

/* name: dtor */
extern s32 data_00d8b488;
void **MtDTI_allocator(s32 *);
void func_0097e030(s32 arg0);
extern s32 sCollision_cSbcRegistReserveInfo_DTI;
extern s32 data_00b755b4;
/* name: destroyReserveInfo */

typedef s32 VFnB(void **, u8 *);
void sCamera_Viewport_dtor(sCamera_Viewport *arg0) {
    void **temp_r0;
    s32 temp_r1;

    temp_r1 = (s32)0xb755b4;
    LD(s32, arg0, 0xC) = LD(s32, arg0, 0xC);
    LDP(s32, arg0, 0) = (s32 *)temp_r1;
    if (LD(s32, arg0, 0xC) != 0) {
        func_0097e030(LD(s32, arg0, 0xC));
        LD(s32, arg0, 0xC) = 0;
    }
    temp_r0 = MtDTI_allocator((s32 *)&data_00d8b488);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, (u8 *)arg0);
}

u8 *sCamera_Viewport_dtor_008832c4(u8 *arg0) {
    s32 temp;

    temp = *(s32 *)(arg0 + 12);
    *(s32 **)arg0 = &data_00b755b4;
    if (temp != 0) {
        func_0097e030(temp);
        *(s32 *)(arg0 + 12) = 0;
    }
    return arg0;
}
