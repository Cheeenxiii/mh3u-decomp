/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 uID_dtor_005375f0(u8 *);
extern s32 data_00b5ac88;
extern s32 uIDLobbyShoPaper1_DTI;

void uIDLobbyShoPaper1_dtor(u8 *arg0) {
    s32 temp_r1;
    s32 temp_r4;
    void **temp_r0_2;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0x258));
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b5ac88;
    if (temp_r0 != NULL) {
        temp_r1 = (*(s32 *)((u8 *)(temp_r0) + 4)) & 7;
        if ((temp_r1 != 2) && (temp_r1 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x258)) = NULL;
        } else if ((temp_r1 != 2) && (temp_r1 != 1)) {

        } else {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0) + 0))) + 0x40))();
            (*(void **)((u8 *)(arg0) + 0x258)) = NULL;
        }
    }
    temp_r4 = uID_dtor_005375f0(arg0);
    temp_r0_2 = MtDTI_allocator(&uIDLobbyShoPaper1_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, temp_r4);
}
