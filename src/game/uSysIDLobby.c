#include "types.h"

extern s32 data_00b50a10;
extern s32 data_00d69b08;

u8 *uSysIDLobby_vf20(u8 *arg0) {
    void **temp_r0;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b50a10;
    (*(s32 (**)(void **, s32))((u8 *)(*(*(void ***)((u8 *)(&data_00d69b08) + 0x18))) + 0x2C))((*(void ***)((u8 *)(&data_00d69b08) + 0x18)), (*(s32 *)((u8 *)(arg0) + 8)));
    temp_r0 = (*(void ***)((u8 *)(arg0) + 4));
    (*(s32 (**)(void **, s32, s32))((u8 *)(*temp_r0) + 0x4C))(temp_r0, (*(s32 *)((u8 *)(arg0) + 0xC)) - (*(s32 *)((u8 *)((arg0 + 0xC)) + 4)), 1);
    return arg0;
}
