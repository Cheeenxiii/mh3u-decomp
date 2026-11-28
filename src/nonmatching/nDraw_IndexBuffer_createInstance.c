/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 openStream(s32 **, s32);
s32 **func_00574320(s32 **, s32, s32);
extern s32 nDraw_IndexBuffer_DTI;
extern s32 nDraw_IndexBuffer_vftable;

s32 **nDraw_IndexBuffer_createInstance(void) {
    s32 **temp_r0_2;
    s32 **var_r0;
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&nDraw_IndexBuffer_DTI);
    var_r0 = (*(s32 **(**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x30, 0x10, (*(s32 *)((u8 *)(&nDraw_IndexBuffer_DTI) + 0x1C)));
    if (var_r0 != NULL) {
        temp_r0_2 = func_00574320(var_r0, 0, 1);
        *temp_r0_2 = &nDraw_IndexBuffer_vftable;
        openStream(temp_r0_2, 0);
        var_r0 = temp_r0_2;
    }
    return var_r0;
}
