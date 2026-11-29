#include "types.h"
#include "game/uEm012.h"

void **MtDTI_allocator(s32 *);
s32 func_0097e030(s32);
s32 uEnemy_dtor_00858fe8(u8 *);
extern s32 data_00b64fa4;
extern s32 uEm012_DTI;

/* uEm012_dtor */
void uEm012_dtor(u8 *arg0) {
    s32 temp_r4_3;
    u32 var_r4;
    void **temp_r0;
    u8 *temp_r6;
    u8 *temp_r5;

    var_r4 = 0;
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b64fa4;
    do {
        temp_r6 = arg0 + (var_r4 * 4) + 0x1C00 + 0x27C;
        if ((*(s32 *)(temp_r6)) != 0) {
            func_0097e030(*(s32 *)(temp_r6));
            (*(s32 *)(temp_r6)) = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 0x10U);
    temp_r6 = arg0 + 0x1C00 + 0x2BC;
    if ((*(s32 *)(temp_r6)) != 0) {
        func_0097e030(*(s32 *)(temp_r6));
        (*(s32 *)(temp_r6)) = 0;
    }
    temp_r6 = arg0 + 0x1EC0;
    if ((*(s32 *)(temp_r6)) != 0) {
        func_0097e030(*(s32 *)(temp_r6));
        (*(s32 *)(temp_r6)) = 0;
    }
    temp_r6 = arg0 + 0x1C00 + 0x2C4;
    if ((*(s32 *)(temp_r6)) != 0) {
        func_0097e030(*(s32 *)(temp_r6));
        (*(s32 *)(temp_r6)) = 0;
    }
    temp_r4_3 = uEnemy_dtor_00858fe8(arg0);
    temp_r0 = MtDTI_allocator(&uEm012_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4_3);
}
