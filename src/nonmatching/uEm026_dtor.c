/* Not matching yet: equivalent code, a few instructions differ. */
/* name: dtor */
#include "types.h"
#include "game/uEm026.h"

void **MtDTI_allocator(s32 *);
void func_0097e030(s32 arg0);
s32 uEnemy_dtor_00858fe8(s32 **);
extern s32 data_00b65cc4;
extern s32 uEm026_DTI;

void uEm026_dtor(uEm026 *arg0) {
    s32 temp_r4;
    void **temp_r0;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r5_4;

    temp_r5 = (u8 *)arg0 + 0x1000;
    *(s32 **)arg0 = &data_00b65cc4;
    temp_r4 = *(s32 *)(temp_r5 + 0xE90);
    if (temp_r4 != 0) {
        func_0097e030(temp_r4);
        *(s32 *)(temp_r5 + 0xE90) = 0;
    }
    temp_r5_2 = (u8 *)arg0 + 0x1C00;
    temp_r4 = *(s32 *)(temp_r5_2 + 0x294);
    if (temp_r4 != 0) {
        func_0097e030(temp_r4);
        *(s32 *)(temp_r5_2 + 0x294) = 0;
    }
    temp_r5_3 = (u8 *)arg0 + 0x1C00;
    temp_r4 = *(s32 *)(temp_r5_3 + 0x298);
    if (temp_r4 != 0) {
        func_0097e030(temp_r4);
        *(s32 *)(temp_r5_3 + 0x298) = 0;
    }
    temp_r5_4 = (u8 *)arg0 + 0x1C00;
    temp_r4 = *(s32 *)(temp_r5_4 + 0x29C);
    if (temp_r4 != 0) {
        func_0097e030(temp_r4);
        *(s32 *)(temp_r5_4 + 0x29C) = 0;
    }
    temp_r4 = uEnemy_dtor_00858fe8((s32 **)arg0);
    temp_r0 = MtDTI_allocator(&uEm026_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
