#include "types.h"

void **MtDTI_allocator(s32 *);
s32 cBVHCollision_releaseResults();
extern s32 cBVHCollision_DTI;

void cBVHCollision_release(u8 *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;
    s32 temp_r5_5;
    s32 temp_r5_6;
    s32 temp_r5_7;
    s32 temp_r5_8;
    s32 temp_r5_9;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;
    void **temp_r0_5;
    void **temp_r0_6;
    void **temp_r0_7;
    void **temp_r0_8;
    void **temp_r0_9;

    cBVHCollision_releaseResults();
    temp_r5 = (*(s32 *)((u8 *)(arg0) + 0x4C));
    if (temp_r5 != 0) {
        temp_r0 = MtDTI_allocator(&cBVHCollision_DTI);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r5);
        (*(s32 *)((u8 *)(arg0) + 0x4C)) = 0;
    }
    temp_r5_2 = (*(s32 *)((u8 *)(arg0) + 0x50));
    if (temp_r5_2 != 0) {
        temp_r0_2 = MtDTI_allocator(&cBVHCollision_DTI);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, temp_r5_2);
        (*(s32 *)((u8 *)(arg0) + 0x50)) = 0;
    }
    temp_r5_3 = (*(s32 *)((u8 *)(arg0) + 0x70));
    if (temp_r5_3 != 0) {
        temp_r0_3 = MtDTI_allocator(&cBVHCollision_DTI);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_3) + 0x2C))(temp_r0_3, temp_r5_3);
        (*(s32 *)((u8 *)(arg0) + 0x70)) = 0;
    }
    if (((*(u8 *)((u8 *)(arg0) + 0x74)) != 0) && (temp_r5_4 = (*(s32 *)((u8 *)(arg0) + 0x78)), (temp_r5_4 != 0))) {
        temp_r0_4 = MtDTI_allocator(&cBVHCollision_DTI);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_4) + 0x2C))(temp_r0_4, temp_r5_4);
        (*(s32 *)((u8 *)(arg0) + 0x78)) = 0;
    }
    temp_r5_5 = (*(s32 *)((u8 *)(arg0) + 0x7C));
    if (temp_r5_5 != 0) {
        temp_r0_5 = MtDTI_allocator(&cBVHCollision_DTI);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_5) + 0x2C))(temp_r0_5, temp_r5_5);
        (*(s32 *)((u8 *)(arg0) + 0x7C)) = 0;
    }
    temp_r5_6 = (*(s32 *)((u8 *)(arg0) + 0x80));
    if (temp_r5_6 != 0) {
        temp_r0_6 = MtDTI_allocator(&cBVHCollision_DTI);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_6) + 0x2C))(temp_r0_6, temp_r5_6);
        (*(s32 *)((u8 *)(arg0) + 0x80)) = 0;
    }
    temp_r5_7 = (*(s32 *)((u8 *)(arg0) + 0x84));
    if (temp_r5_7 != 0) {
        temp_r0_7 = MtDTI_allocator(&cBVHCollision_DTI);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_7) + 0x2C))(temp_r0_7, temp_r5_7);
        (*(s32 *)((u8 *)(arg0) + 0x84)) = 0;
    }
    temp_r5_8 = (*(s32 *)((u8 *)(arg0) + 0x3F8));
    if (temp_r5_8 != 0) {
        temp_r0_8 = MtDTI_allocator(&cBVHCollision_DTI);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_8) + 0x2C))(temp_r0_8, temp_r5_8);
        (*(s32 *)((u8 *)(arg0) + 0x3F8)) = 0;
    }
    temp_r5_9 = (*(s32 *)((u8 *)(arg0) + 0xDC));
    if (temp_r5_9 != 0) {
        temp_r0_9 = MtDTI_allocator(&cBVHCollision_DTI);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_9) + 0x2C))(temp_r0_9, temp_r5_9);
        (*(s32 *)((u8 *)(arg0) + 0xDC)) = 0;
    }
}
