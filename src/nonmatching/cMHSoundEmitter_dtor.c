/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
void func_0097e030(s32 arg0);
extern s32 data_00b5752c;
extern s32 data_00cba190;

void cMHSoundEmitter_dtor(s32 **arg0) {
    u32 var_r4;
    void **temp_r0;
    u8 *temp_r6;

    *arg0 = &data_00b5752c;
    temp_r6 = (u8 *)arg0;
    for (var_r4 = 0; var_r4 < 4U; var_r4++) {
        if ((*(s32 *)(temp_r6 + 0x840)) != 0) {
            func_0097e030(*(s32 *)(temp_r6 + 0x840));
            (*(s32 *)(temp_r6 + 0x840)) = 0;
        }
        (*(s8 *)((u8 *)arg0 + var_r4 + 0x850)) = 0;
        temp_r6 += 4;
    }
    temp_r0 = MtDTI_allocator(&data_00cba190);
    (*(s32 (**)(void **, s32 **))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
