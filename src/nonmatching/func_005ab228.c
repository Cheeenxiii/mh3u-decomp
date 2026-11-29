/* Not matching yet: equivalent code, a few instructions differ. */
/* name: handleCameraEvent */
#include "game/sGameCamera.h"
#include "types.h"

s32 nn_fs_Unmount(s32 *);
s32 fatalPrintf_00107298(s32 *, s32 *);
s32 sendSyncRequest_004e07a0(void);
s32 sendSyncRequest_004e07c8(void);
s32 unlock_005a9774(s32, s32 *);
extern s32 data_00b3428c;
extern s32 data_00ca0554;
extern void **data_00d69b08;
extern s32 data_00d932f8;
extern s32 func_005ab2d8;
extern s32 func_005ab2ec;

void func_005ab228(void) {
    s32 temp_r0;
    u32 temp_r1;

    if ((*(void ***)((u8 *)(&data_00ca0554) + 8)) != NULL) {
        (*(s32 (**)())((u8 *)(*(*(void ***)((u8 *)(&data_00ca0554) + 8))) + 4))();
        (*(void ***)((u8 *)(&data_00ca0554) + 8)) = NULL;
    }
    sendSyncRequest_004e07c8();
    sendSyncRequest_004e07a0();
    temp_r0 = nn_fs_Unmount(&func_005ab2d8);
    temp_r1 = temp_r0 & 0x80000000;
    if (temp_r1 != 0) {
        temp_r1 = (temp_r0 & 0x3FC00) >> 10;
        if (temp_r1 == 0x11) {
            temp_r1 = temp_r0 & 0x3FF;
            if ((temp_r1 >= 0x64) && (temp_r1 <= 0xB3)) {
                fatalPrintf_00107298(&data_00d932f8, &data_00b3428c);
                (*(s32 (**)(void **, s32))((u8 *)(*data_00d69b08) + 0x2C))(data_00d69b08, (*(s32 *)((u8 *)(&data_00ca0554) + 4)));
                return;
            }
        }
        unlock_005a9774(temp_r0, &func_005ab2ec);
        return;
    }
    (*(s32 (**)(void **, s32))((u8 *)(*data_00d69b08) + 0x2C))(data_00d69b08, (*(s32 *)((u8 *)(&data_00ca0554) + 4)));
}
