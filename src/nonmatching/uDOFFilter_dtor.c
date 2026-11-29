/* Not matching yet: equivalent code, a few instructions differ. */
/* name: destroyDOFFilter */
#include "game/uDOFFilter.h"

void **MtDTI_allocator(s32 *);
s32 func_0057a154(void *);
s32 uMultiFilter_dtor_008a3060(u8 *);
extern s32 data_00b4d704;
extern s32 uDOFFilter_DTI;

void uDOFFilter_dtor(u8 *arg0) {
    s32 temp_r1;
    s32 temp_r4;
    void **temp_r0;

    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x38));
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b4d704;
    if (temp_r1 != 0) {
        func_0057a154((void *)temp_r1);
        (*(s32 *)((u8 *)(arg0) + 0x38)) = 0;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x3C)) != 0) {
        func_0057a154((void *)(*(s32 *)((u8 *)(arg0) + 0x3C)));
        (*(s32 *)((u8 *)(arg0) + 0x3C)) = 0;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x40)) != 0) {
        func_0057a154((void *)(*(s32 *)((u8 *)(arg0) + 0x40)));
        (*(s32 *)((u8 *)(arg0) + 0x40)) = 0;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0xC0)) != 0) {
        func_0057a154((void *)(*(s32 *)((u8 *)(arg0) + 0xC0)));
        (*(s32 *)((u8 *)(arg0) + 0xC0)) = 0;
    }
    temp_r4 = uMultiFilter_dtor_008a3060(arg0);
    temp_r0 = MtDTI_allocator(&uDOFFilter_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
