#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 nGUI_Draw_DTI;

typedef s32 VFnB(void **, s32);
void releaseAll_0053a7b8(s32 arg0) {
    u32 var_r4;
    void **temp_r0;

    var_r4 = 0;
    do {
        if (*(s32 *)(arg0 + (var_r4 * 4)) != 0) {
            temp_r0 = MtDTI_allocator(&nGUI_Draw_DTI);
            VCALL(temp_r0, 0xB, VFnB)(temp_r0, *(s32 *)(arg0 + (var_r4 * 4)));
            *(s32 *)(arg0 + (var_r4 * 4)) = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 5U);
}
