/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 func_0057a154();
s32 uMultiFilter_dtor_008a3060(u8 *);
extern s32 data_00b50458;
extern s32 data_00d8bf30;

void uHazeFilter_dtor_0027346c(u8 *arg0) {
    void **temp_r0;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b50458;
    if ((*(s32 *)((u8 *)(arg0) + 0x60)) != 0) {
        func_0057a154();
        (*(s32 *)((u8 *)(arg0) + 0x60)) = 0;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x64)) != 0) {
        func_0057a154();
        (*(s32 *)((u8 *)(arg0) + 0x64)) = 0;
    }
    temp_r0 = MtDTI_allocator(&data_00d8bf30);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, (*(s32 *)((u8 *)(arg0) + 0x68)));
    uMultiFilter_dtor_008a3060(arg0);
}
