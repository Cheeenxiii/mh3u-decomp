/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
void func_0097e030(s32);
s32 uEnemy_dtor_00858fe8(s32 **);
extern s32 data_00b665f4;
extern s32 uEm035_DTI;

void uEm035_dtor(s32 **arg0) {
    s32 temp_r4;
    void **temp_r0;
    u8 *temp_r5;

    temp_r5 = (u8 *)arg0 + 0x1C00;
    *arg0 = &data_00b665f4;
    temp_r5 = temp_r5 + 0x278;
    if ((*(s32 *)temp_r5) != 0) {
        func_0097e030(*(s32 *)temp_r5);
        (*(s32 *)temp_r5) = 0;
    }
    temp_r4 = uEnemy_dtor_00858fe8(arg0);
    temp_r0 = MtDTI_allocator(&uEm035_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
