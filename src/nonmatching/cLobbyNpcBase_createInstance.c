/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 init_0019b524(u8 *);
extern s32 cLobbyNpcBase_DTI;
extern s32 data_00b531bc;

void cLobbyNpcBase_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&cLobbyNpcBase_DTI);
    temp_r0_2 = (*(u8 *(**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0xD78, 0x10, (*(s32 *)((u8 *)(&cLobbyNpcBase_DTI) + 0x1C)));
    if (temp_r0_2 != NULL) {
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b531bc;
        (*(s32 *)((u8 *)(temp_r0_2) + 4)) = 0;
        (*(s32 *)((u8 *)((init_0019b524(temp_r0_2 + 0x10) - 0x10)) + 0xD70)) = 0;
    }
}
