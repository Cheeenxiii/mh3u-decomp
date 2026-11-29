/* Not matching yet: equivalent code, a few instructions differ. */
/* name: destroyBokehFilter */
#include "types.h"
#include "game/uBokehFilter.h"

void **MtDTI_allocator(s32 *);
s32 func_0057a154(u8 *);
s32 func_0097e030(s32);
s32 uMultiFilter_dtor_008a3060(u8 *);
extern s32 data_00b51988;
extern s32 uBokehFilter_DTI;

void uBokehFilter_dtor(u8 *arg0) {
    s32 temp_r1;
    s32 temp_r4;
    void **temp_r0;

    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x38));
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b51988;
    if (temp_r1 != 0) {
        func_0057a154((u8 *)temp_r1);
        (*(s32 *)((u8 *)(arg0) + 0x38)) = 0;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x3C)) != 0) {
        func_0057a154((u8 *)(*(s32 *)((u8 *)(arg0) + 0x3C)));
        (*(s32 *)((u8 *)(arg0) + 0x3C)) = 0;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x40)) != 0) {
        func_0057a154((u8 *)(*(s32 *)((u8 *)(arg0) + 0x40)));
        (*(s32 *)((u8 *)(arg0) + 0x40)) = 0;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x44)) != 0) {
        func_0057a154((u8 *)(*(s32 *)((u8 *)(arg0) + 0x44)));
        (*(s32 *)((u8 *)(arg0) + 0x44)) = 0;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x6C)) != 0) {
        func_0097e030(*(s32 *)((u8 *)(arg0) + 0x6C));
        (*(s32 *)((u8 *)(arg0) + 0x6C)) = 0;
    }
    temp_r4 = uMultiFilter_dtor_008a3060(arg0);
    temp_r0 = MtDTI_allocator(&uBokehFilter_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
