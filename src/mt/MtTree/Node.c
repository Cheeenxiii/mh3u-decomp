#include "types.h"

extern s32 data_00b740c4;

u8 *MtTree_Node_dtor_005abf48(u8 *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **vt;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b740c4;
    if (((*(u8 *)((u8 *)(arg0) + 0x18)) != 0) && (temp_r0 = (*(void ***)((u8 *)(arg0) + 4)), (temp_r0 != NULL))) {
        vt = *temp_r0;
        ((void (*)(void *))vt[1])(temp_r0);
        (*(void ***)((u8 *)(arg0) + 4)) = NULL;
    }
    if (((*(u8 *)((u8 *)(arg0) + 0x1A)) != 0) && (temp_r0_2 = (*(void ***)((u8 *)(arg0) + 8)), (temp_r0_2 != NULL))) {
        vt = *temp_r0_2;
        ((void (*)(void *))vt[1])(temp_r0_2);
        (*(void ***)((u8 *)(arg0) + 8)) = NULL;
    }
    if (((*(u8 *)((u8 *)(arg0) + 0x19)) != 0) && (temp_r0_3 = (*(void ***)((u8 *)(arg0) + 0x14)), (temp_r0_3 != NULL))) {
        vt = *temp_r0_3;
        ((void (*)(void *))vt[1])(temp_r0_3);
        (*(void ***)((u8 *)(arg0) + 0x14)) = NULL;
    }
    return arg0;
}
