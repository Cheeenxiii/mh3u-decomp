/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 init_003815b0();
extern s32 uIDLobbyMyhMe1_DTI;

void uIDLobbyMyhMe1_createInstance(void) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&uIDLobbyMyhMe1_DTI);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x2F0, 0x10, (*(s32 *)((u8 *)(&uIDLobbyMyhMe1_DTI) + 0x1C))) != 0) {
        init_003815b0();
    }
}
