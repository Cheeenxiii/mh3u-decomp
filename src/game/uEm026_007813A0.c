/* name: destroy */
#include "types.h"

void **MtDTI_allocator(s32 *);
void func_0097e030(s32 arg0);
s32 uEnemy_dtor_00858fe8(s32 **);
extern s32 data_00b65cc4;
extern s32 uEm026_DTI;

void uEm026_dtor(s32 **arg0) {
    s32 temp_r4;
    void **temp_r0;
    u8 *temp_r5;

    temp_r5 = (u8 *)arg0;
    *arg0 = &data_00b65cc4;
    if ((*(s32 *)(temp_r5 + 0x1E90)) != 0) {
        func_0097e030(*(s32 *)(temp_r5 + 0x1E90));
        (*(s32 *)(temp_r5 + 0x1E90)) = 0;
    }
    if ((*(s32 *)(temp_r5 + 0x1E94)) != 0) {
        func_0097e030(*(s32 *)(temp_r5 + 0x1E94));
        (*(s32 *)(temp_r5 + 0x1E94)) = 0;
    }
    if ((*(s32 *)(temp_r5 + 0x1E98)) != 0) {
        func_0097e030(*(s32 *)(temp_r5 + 0x1E98));
        (*(s32 *)(temp_r5 + 0x1E98)) = 0;
    }
    if ((*(s32 *)(temp_r5 + 0x1E9C)) != 0) {
        func_0097e030(*(s32 *)(temp_r5 + 0x1E9C));
        (*(s32 *)(temp_r5 + 0x1E9C)) = 0;
    }
    temp_r4 = uEnemy_dtor_00858fe8(arg0);
    temp_r0 = MtDTI_allocator(&uEm026_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
