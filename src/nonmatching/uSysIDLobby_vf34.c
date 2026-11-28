/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00b50a48;
extern s32 data_00d69b08;

u8 *uSysIDLobby_vf34(u8 *arg0) {
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b50a48;
    if ((*(s32 *)((u8 *)(arg0) + 8)) != 0) {
        if ((*(s32 *)((u8 *)(arg0) + 0xC)) != 0) {
            (*(s32 (**)())((u8 *)(*(*(void ***)((u8 *)(arg0) + 4))) + 0x40))();
            (*(s32 *)((u8 *)(arg0) + 0xC)) = 0;
        }
        (*(s32 (**)(void **, s32))((u8 *)(*(*(void ***)((u8 *)(&data_00d69b08) + 0x18))) + 0x2C))((*(void ***)((u8 *)(&data_00d69b08) + 0x18)), (*(s32 *)((u8 *)(arg0) + 8)));
        (*(s32 (**)(void **, s32))((u8 *)(*(*(void ***)((u8 *)(&data_00d69b08) + 0x18))) + 0x2C))((*(void ***)((u8 *)(&data_00d69b08) + 0x18)), (*(s32 *)((u8 *)(arg0) + 0x320)));
        (*(s32 *)((u8 *)(arg0) + 0xC)) = 0;
    }
    return arg0;
}
