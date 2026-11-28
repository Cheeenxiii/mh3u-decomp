/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
void func_0097e030(s32 arg0);
extern s32 data_00cbf750;

void func_0052fe30(u8 *arg0, s32 arg1) {
    void **temp_r0;
    s32 *temp;

    *(s32 *)(arg0 + 0) = arg1;
    temp = (s32 *)(arg0 + 4);
    if (*temp != 0) {
        func_0097e030(*temp);
        *temp = 0;
    }
    *(s32 *)(arg0 + 8) = 0;
    temp_r0 = MtDTI_allocator(&data_00cbf750);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
