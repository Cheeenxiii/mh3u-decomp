/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *func_00264fc4();
extern s32 data_00b4e058;
extern s32 uEffect022_DTI;

void uEffect022_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;
    s32 *p;

    temp_r0 = MtDTI_allocator(&uEffect022_DTI);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0xC0, 0x10, (*(s32 *)((u8 *)(&uEffect022_DTI) + 0x1C))) != 0) {
        temp_r0_2 = func_00264fc4();
        p = (s32 *)(temp_r0_2 + 0xB0);
        p[2] = (s32) p;
        p[0] = 0;
        p[-1] = 0x16;
        p[1] = 0;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b4e058;
    }
}
