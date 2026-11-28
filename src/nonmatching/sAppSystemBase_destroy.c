/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
void func_0097e030(s32);
s32 sAppSystemBase_dtor(u8 *);
extern s32 sGameCamera_vftable;

void sAppSystemBase_destroy(u8 *arg0, s32 arg1) {
    s32 temp_r4;
    void **temp_r0;

    *(s32 *)arg0 = arg1;
    if (*(s32 *)(arg0 + 0x24) != 0) {
        func_0097e030(*(s32 *)(arg0 + 0x24));
        *(s32 *)(arg0 + 0x24) = 0;
    }
    temp_r4 = sAppSystemBase_dtor(arg0);
    temp_r0 = MtDTI_allocator(&sGameCamera_vftable);
    (*(s32 (**)(void **, s32, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4, temp_r4);
}
