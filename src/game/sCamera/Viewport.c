#include "types.h"
#include "game/sCamera/Viewport.h"
#include "game/sCollision/cSbcRegistReserveInfo.h"

/* name: dtor */
extern s32 data_00d8b488;
void **MtDTI_allocator(s32 *);
void func_0097e030(s32 arg0);
extern s32 sCollision_cSbcRegistReserveInfo_DTI;
extern s32 data_00b755b4;
/* name: destroyReserveInfo */

void sCamera_Viewport_dtor(sCamera_Viewport *arg0) {
    void **temp_r0;
    s32 temp_r1;

    temp_r1 = (s32)0xb755b4;
    (*(s32 *)((u8 *)arg0 + 0xC)) = (*(s32 *)((u8 *)arg0 + 0xC));
    (*(s32 **)((u8 *)arg0 + 0)) = (s32 *)temp_r1;
    if ((*(s32 *)((u8 *)arg0 + 0xC)) != 0) {
        func_0097e030(*(s32 *)((u8 *)arg0 + 0xC));
        (*(s32 *)((u8 *)arg0 + 0xC)) = 0;
    }
    temp_r0 = MtDTI_allocator((s32 *)&data_00d8b488);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0) + 0x2C))(temp_r0, (u8 *)arg0);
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
