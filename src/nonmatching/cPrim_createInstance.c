/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 init_0056462c();
extern s32 cPrim_DTI;

void cPrim_createInstance(void) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&cPrim_DTI);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x238, 0x10, (*(s32 *)((u8 *)(&cPrim_DTI) + 0x1C))) != 0) {
        init_0056462c();
    }
}
