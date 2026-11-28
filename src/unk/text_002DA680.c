#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 rCnsTinyChain_DTI;

void func_002da680(void)
{
}

void cZoneListener_vf15(u8 *arg0) {
    void **temp_r0;
    void **temp_r0_2;

    (*(s32 *)((u8 *)(arg0) + 0x70)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x74)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x78)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x7C)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x80)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x84)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x88)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x8C)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x90)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x94)) = 0;
    if ((*(s32 *)((u8 *)(arg0) + 0x98)) != 0) {
        temp_r0 = MtDTI_allocator(&rCnsTinyChain_DTI);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, (*(s32 *)((u8 *)(arg0) + 0x98)));
        (*(s32 *)((u8 *)(arg0) + 0x98)) = 0;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x9C)) != 0) {
        temp_r0_2 = MtDTI_allocator(&rCnsTinyChain_DTI);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, (*(s32 *)((u8 *)(arg0) + 0x9C)));
        (*(s32 *)((u8 *)(arg0) + 0x9C)) = 0;
    }
}
