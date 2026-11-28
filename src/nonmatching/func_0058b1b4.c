/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 nZone_Grid_Cell_DTI;

void func_0058b1b4(u8 *arg0, s32 arg1) {
    void **temp_r0;
    void **temp_r0_2;

    (*(s32 *)((u8 *)(arg0) + 0)) = arg1;
    if ((*(s32 *)((u8 *)(arg0) + 4)) != 0) {
        temp_r0 = MtDTI_allocator(&nZone_Grid_Cell_DTI);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, (*(s32 *)((u8 *)(arg0) + 4)));
        (*(s32 *)((u8 *)(arg0) + 4)) = 0;
        (*(s32 *)((u8 *)(arg0) + 8)) = 0;
    }
    temp_r0_2 = MtDTI_allocator(&nZone_Grid_Cell_DTI);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, arg0);
}
