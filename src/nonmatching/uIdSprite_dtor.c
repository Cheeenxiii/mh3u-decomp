/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
void func_0097e030(s32);
extern s32 data_00b6a098;
extern s32 data_00d8bf50;

void uIdSprite_dtor(u8 *arg0) {
    s32 temp_r1;
    void **temp_r0;
    u8 *temp_r4;

    temp_r1 = *(s32 *)(arg0 + 0x30);
    temp_r4 = arg0;
    *(s32 **)arg0 = &data_00b6a098;
    if (temp_r1 != 0) {
        func_0097e030(temp_r1);
        *(s32 *)(temp_r4 + 0x30) = 0;
    }
    temp_r0 = MtDTI_allocator(&data_00d8bf50);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
