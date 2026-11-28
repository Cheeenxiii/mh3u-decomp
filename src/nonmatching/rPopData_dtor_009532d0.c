/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void cResource_dtor_0097e108(u8 *);
void func_00871218(u8 *, s32);
void MtArray_release(u8 *, s32);
extern s32 data_00b67cf0;
extern s32 data_00b68af0;

void rPopData_dtor_009532d0(u8 *arg0) {
    u8 *temp_r4;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b68af0;
    MtArray_release(arg0 + 0x64, 1);
    temp_r4 = arg0 + 0x64;
    (*(s32 **)((u8 *)(arg0) + 0x64)) = &data_00b67cf0;
    if ((*(u8 *)((u8 *)(temp_r4) + 0xC)) != 0) {
        MtArray_release(temp_r4, 1);
    }
    func_00871218(temp_r4, 1);
    cResource_dtor_0097e108(temp_r4 - 0x64);
}
