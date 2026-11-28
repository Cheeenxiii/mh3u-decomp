/* Not matching yet: equivalent code, a few instructions differ. */
/* name: resetPaperSlots */
#include "types.h"

void ** getItem_0052fe7c(s32, u32, s32, s32);
extern s32 data_00c406a0;

void uIDLobbyShoPaper3_vf57(u8 *arg0) {
    s32 i;

    for (i = 0; i < 8; i++) {
        (*(s32 *)((u8 *)(arg0 + (i * 4)) + 0x268)) = (s32)getItem_0052fe7c(data_00c406a0, 6, 0x5F, 0);
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x180)) != 2) {
        for (i = 0; i < 4; i++) {
            (*(s32 *)((u8 *)(arg0 + (i * 4)) + 0x288)) = (s32)getItem_0052fe7c(data_00c406a0, 6, 0x60, 0);
        }
    }
}
