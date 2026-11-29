#include "types.h"
#include "ptr.h"

s32 getItem_0052fe7c(s32, s32, s32, s32);
extern s32 data_00c406a0;

void uIDLobbyShoPaper1_vf57(u8 *arg0) {
    LD(s32, arg0, 0x258) = getItem_0052fe7c(data_00c406a0, 6, 0x29, 0);
}
