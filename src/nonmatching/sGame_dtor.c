/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 sAppSystemBase_dtor(u8 *);
extern s32 data_00b63900;
extern s32 data_00d69b08;
extern s32 sGame_DTI;

void sGame_dtor(u8 *arg0) {
    s32 temp_r4;
    void **temp_r0;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b63900;
    if ((*(s32 *)((u8 *)(arg0) + 0x394)) != 0) {
        (*(s32 (**)())((u8 *)(*(*(void ***)((u8 *)(&data_00d69b08) + 0x18))) + 0x2C))();
        (*(s32 *)((u8 *)(arg0) + 0x394)) = 0;
    }
    temp_r4 = sAppSystemBase_dtor(arg0);
    temp_r0 = MtDTI_allocator(&sGame_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
