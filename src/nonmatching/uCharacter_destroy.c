/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 uCharacter_dtor_0019b6fc(u8 *);
extern s32 uLobbyNpc_DTI;

void uCharacter_destroy(u8 *arg0, s32 arg1) {
    s32 temp_r4;
    void **temp_r0;
    void **temp_r0_2;
    s32 temp_r5;

    (*(s32 *)((u8 *)(arg0) + 0)) = arg1;
    temp_r0 = (*(void ***)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x6C));
    if (temp_r0 != NULL) {
        temp_r5 = (*(s32 *)((u8 *)(*temp_r0) + 4));
        (*(s32 (**)())temp_r5)();
        (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x6C)) = 0;
    }
    temp_r4 = uCharacter_dtor_0019b6fc(arg0);
    temp_r0_2 = MtDTI_allocator(&uLobbyNpc_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, temp_r4);
}
