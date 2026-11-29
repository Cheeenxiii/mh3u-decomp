/* Not matching yet: equivalent code, a few instructions differ. */
/* name: destroyDMABufferEx */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 func_0057a154();
s32 nDraw_DMABuffer_dtor_0057a9e8(u8 *);
extern s32 data_00b7269c;
extern s32 nDraw_DMABufferEx_DTI;

void nDraw_DMABufferEx_dtor(u8 *arg0) {
    s32 temp_r4;
    void **temp_r2;

    temp_r2 = (*(void ***)((u8 *)(arg0) + 0x30));
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b7269c;
    if (temp_r2 != NULL) {
        if ((*(s32 *)((u8 *)(arg0) + 0x20)) != 0) {
            (*(s32 (**)(void **))((u8 *)(*temp_r2) + 0x2C))(temp_r2);
            (*(s32 *)((u8 *)(arg0) + 0x20)) = 0;
        }
    } else {
        (*(s32 *)((u8 *)(arg0) + 0x20)) = 0;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x34)) != 0) {
        func_0057a154(arg0);
        (*(s32 *)((u8 *)(arg0) + 0x34)) = 0;
    }
    temp_r4 = nDraw_DMABuffer_dtor_0057a9e8(arg0);
    (*(s32 (**)(void **, s32))((u8 *)(*MtDTI_allocator(&nDraw_DMABufferEx_DTI)) + 0x2C))(MtDTI_allocator(&nDraw_DMABufferEx_DTI), temp_r4);
}
