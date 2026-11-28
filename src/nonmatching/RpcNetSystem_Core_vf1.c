/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 cRemoteCall_vftable;
extern s32 data_00b5a548;
extern s32 data_00d69b08;
extern s32 data_00d94538;

void RpcNetSystem_Core_vf1(u8 *arg0) {
    u8 temp_r2;
    void **temp_r0;
    s32 temp;

    temp_r2 = *(u8 *)(arg0 + 0x10);
    temp = (s32)&data_00b5a548;
    *(s32 **)arg0 = (s32 *)temp;
    if (temp_r2 != 0) {
        (*(s32 (**)(void **, s32))((u8 *)(*(*(void ***)((u8 *)(&data_00d69b08) + 0x18))) + 0x2C))((*(void ***)((u8 *)(&data_00d69b08) + 0x18)), (*(s32 *)((u8 *)(arg0) + 8)));
    }
    *(s32 **)arg0 = &cRemoteCall_vftable;
    temp_r0 = MtDTI_allocator(&data_00d94538);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
