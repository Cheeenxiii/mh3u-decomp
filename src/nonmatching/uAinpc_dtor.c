/* Not matching yet: equivalent code, a few instructions differ. */
/* name: destroy */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 func_0088d8f0(s32, s32 **);
s32 func_0097e030();
void uCharacter_dtor_0019b6fc(u8 *arg0);
extern s32 data_00b640d4;
extern s32 data_00beb6d0;
extern s32 uAinpc_DTI;

void uAinpc_dtor(s32 **arg0) {
    s32 *temp_r5;
    s32 *temp_r5_2;
    s32 temp_r4;
    void **temp_r0;

    *arg0 = &data_00b640d4;
    func_0088d8f0(data_00beb6d0, arg0);
    temp_r5 = (s32 *)((u8 *)arg0 + 0x15F0);
    if (*temp_r5 != 0) {
        func_0097e030();
        *temp_r5 = 0;
    }
    temp_r5_2 = (s32 *)((u8 *)arg0 + 0x15EC);
    if (*temp_r5_2 != 0) {
        func_0097e030();
        *temp_r5_2 = 0;
    }
    uCharacter_dtor_0019b6fc((u8 *)arg0);
    temp_r4 = (s32)arg0;
    temp_r0 = MtDTI_allocator(&uAinpc_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
