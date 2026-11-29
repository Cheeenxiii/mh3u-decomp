/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 aAppAreaBase_vf9();
s32 func_0025748c(s32);
s32 func_005263c4(s32, s32);
s32 func_00888ec8(s32);
s32 func_0088fb28(s32, s32, s32);
s32 func_0089247c(s32, s32, s32);
s32 removeEntry_0029ee84(s32, s32, s32);
extern s32 data_00beb6d0;
extern s32 data_00c1bc58;
extern u8 *data_00c3b978;
extern s32 data_00c3b9cc;
extern s32 data_00c406a0;

void aArenaMenu_vf9(void) {
    aAppAreaBase_vf9();
    func_005263c4(data_00c406a0, 0);
    func_00888ec8(data_00beb6d0);
    func_0089247c(data_00beb6d0, -1, 0);
    func_0088fb28(data_00beb6d0, 0, 1);
    func_0088fb28(data_00beb6d0, 3, 1);
    (*(s32 *)((u8 *)(data_00c3b978) + 0x384)) = 5;
    func_0025748c(data_00c3b9cc);
    removeEntry_0029ee84(data_00c1bc58, 0xC, -1);
    removeEntry_0029ee84(data_00c1bc58, 3, -1);
    removeEntry_0029ee84(data_00c1bc58, 0x17, -1);
    removeEntry_0029ee84(data_00c1bc58, 0x22, -1);
    removeEntry_0029ee84(data_00c1bc58, 0xF, -1);
}
