/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
void *func_00974308(void *);
extern s32 uIDLobbyShoPaper2_DTI;
extern s32 uIDLobbyShoPaper2_vftable;

void uIDLobbyShoPaper2_createInstance(void) {
    void **temp_r0;
    void *temp_r0_2;

    temp_r0 = MtDTI_allocator(&uIDLobbyShoPaper2_DTI);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x200, 0x10, (*(s32 *)((u8 *)(&uIDLobbyShoPaper2_DTI) + 0x1C))) != 0) {
        temp_r0_2 = func_00974308(temp_r0);
        *(s32 **)temp_r0_2 = &uIDLobbyShoPaper2_vftable;
    }
}
