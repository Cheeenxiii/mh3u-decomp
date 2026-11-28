#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 cPrimTagManager_DTI;
extern s32 data_00b5754c;

/* destroyPrimTagManager */
void cPrimTagManager_dtor(u8 *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    s32 temp_val;

    temp_val = *(s32 *)((u8 *)(arg0) + 4);
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b5754c;
    if (temp_val != 0) {
        temp_r0 = MtDTI_allocator(&cPrimTagManager_DTI);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, (*(s32 *)((u8 *)(arg0) + 4)));
        (*(s32 *)((u8 *)(arg0) + 4)) = 0;
    }
    if ((*(s32 *)((u8 *)(arg0) + 8)) != 0) {
        temp_r0_2 = MtDTI_allocator(&cPrimTagManager_DTI);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, (*(s32 *)((u8 *)(arg0) + 8)));
        (*(s32 *)((u8 *)(arg0) + 8)) = 0;
    }
    temp_r0_3 = MtDTI_allocator(&cPrimTagManager_DTI);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0_3) + 0x2C))(temp_r0_3, arg0);
}
