/* name: destroy */
#include "types.h"

void **MtDTI_allocator(s32 *);
void func_0097e030(s32);
s32 uEnemy_dtor_00858fe8(u8 *);
extern s32 data_00b64524;
extern s32 uEm004_DTI;

void uEm004_dtor(u8 *arg0) {
    s32 temp_r4;
    u32 var_r4;
    void **temp_r0;
    s32 *temp_r5;

    var_r4 = 0;
    (*(s32 **)((u8 *)(arg0) + 0)) = (s32 *)&data_00b64524;
    do {
        temp_r5 = (s32 *)(arg0 + (var_r4 * 4) + 0x1ed0);
        if ((*temp_r5) != 0) {
            func_0097e030(*temp_r5);
            *temp_r5 = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 0x40U);
    if ((*(s32 *)((u8 *)(arg0) + 0x2004)) != 0) {
        func_0097e030(*(s32 *)((u8 *)(arg0) + 0x2004));
        (*(s32 *)((u8 *)(arg0) + 0x2004)) = 0;
    }
    temp_r4 = uEnemy_dtor_00858fe8(arg0);
    temp_r0 = MtDTI_allocator(&uEm004_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
