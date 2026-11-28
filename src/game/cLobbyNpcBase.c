#include "types.h"

void **MtDTI_allocator(s32 *);
s32 func_0097e030(s32);
s32 uCharacter_dtor_0019b6fc(u8 *);
extern s32 cLobbyNpcBase_DTI;
extern s32 data_00b531bc;

void cLobbyNpcBase_dtor(u8 *arg0) {
    s32 temp_r4;
    void **temp_r0;
    u8 *temp_r5;

    temp_r5 = arg0 + 0xD70;
    (*(s32 *)(arg0 + 8)) = 0;
    if ((*(s32 *)temp_r5) != 0) {
        (*(s32 **)arg0) = &data_00b531bc;
        func_0097e030(*(s32 *)temp_r5);
        (*(s32 *)temp_r5) = 0;
    } else {
        (*(s32 **)arg0) = &data_00b531bc;
    }
    temp_r4 = uCharacter_dtor_0019b6fc(arg0 + 0x10) - 0x10;
    temp_r0 = MtDTI_allocator(&cLobbyNpcBase_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
