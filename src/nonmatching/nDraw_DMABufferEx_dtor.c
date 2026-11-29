/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 func_0057a154();
s32 nDraw_DMABuffer_dtor_0057a9e8(u8 *);
extern s32 data_00b7269c;
extern s32 nDraw_DMABufferEx_DTI;

void nDraw_DMABufferEx_dtor(u8 *arg0) {
    s32 temp_r4;
    s32 var_z;
    void **temp_r0;
    void **temp_r2;

    temp_r2 = (*(void ***)((u8 *)(arg0) + 0x30));
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b7269c;
    var_z = temp_r2 == NULL;
    if (temp_r2 != NULL) {
        var_z = (*(s32 *)((u8 *)(arg0) + 0x20)) == 0;
    } else {
        (*(s32 *)((u8 *)(arg0) + 0x20)) = 0;
    }
    if (!var_z) {
        (*(s32 (**)(void **))((u8 *)(*temp_r2) + 0x2C))(temp_r2);
        (*(s32 *)((u8 *)(arg0) + 0x20)) = 0;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x34)) != 0) {
        func_0057a154();
        (*(s32 *)((u8 *)(arg0) + 0x34)) = 0;
    }
    temp_r4 = nDraw_DMABuffer_dtor_0057a9e8(arg0);
    temp_r0 = MtDTI_allocator(&nDraw_DMABufferEx_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
