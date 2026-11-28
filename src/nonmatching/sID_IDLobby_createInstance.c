/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 init_0052fb80();
extern s32 sID_IDLobby_DTI;

void sID_IDLobby_createInstance(void) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&sID_IDLobby_DTI);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x150, 0x10, (*(s32 *)((u8 *)(&sID_IDLobby_DTI) + 0x1C))) != 0) {
        init_0052fb80();
    }
}
