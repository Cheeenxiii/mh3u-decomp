/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 getItemCategory_005a9924();

s32 MtFile_getSize(u8 *arg0) {
    s32 sp0;
    s32 sp4;
    s32 var_r0;
    void **temp_r0;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 4));
    if ((temp_r0 == NULL) || (sp0 = 0, sp4 = 0, (*(s32 (**)(void **, s32 *))((u8 *)(*temp_r0) + 0x20))(temp_r0, &sp0), ((u32) (*(u32 *)((u8 *)(arg0) + 0x11C)) >= 4U))) {
        return -0xC;
    }
    var_r0 = getItemCategory_005a9924();
    if (var_r0 == 0) {
        var_r0 = sp0;
        (*(s32 *)((u8 *)(arg0) + 0xC)) = var_r0;
    }
    return var_r0;
}
