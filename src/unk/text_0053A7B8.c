#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 nGUI_Draw_DTI;

void releaseAll_0053a7b8(s32 arg0) {
    u32 var_r4;
    void **temp_r0;

    var_r4 = 0;
    do {
        if (*(s32 *)(arg0 + (var_r4 * 4)) != 0) {
            temp_r0 = MtDTI_allocator(&nGUI_Draw_DTI);
            (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, *(s32 *)(arg0 + (var_r4 * 4)));
            *(s32 *)(arg0 + (var_r4 * 4)) = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 5U);
}
