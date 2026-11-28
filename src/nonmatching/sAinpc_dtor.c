/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 func_0097e030(s32);
s32 sAppSystemBase_dtor(u8 *);
extern s32 data_00b63e3c;
extern s32 sAinpc_DTI;

void sAinpc_dtor(u8 *arg0) {
    s32 temp_r1;
    s32 temp_r4;
    void **temp_r0;

    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x60));
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b63e3c;
    if (temp_r1 != 0) {
        func_0097e030(temp_r1);
        (*(s32 *)((u8 *)(arg0) + 0x60)) = 0;
    }
    temp_r4 = sAppSystemBase_dtor(arg0);
    temp_r0 = MtDTI_allocator(&sAinpc_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
