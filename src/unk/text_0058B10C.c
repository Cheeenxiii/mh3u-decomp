#include "types.h"

void **MtDTI_allocator(s32 *);
s32 func_0010fcfc(s32, s32, s32);
extern s32 nZone_Grid_Cell_DTI;

void resizeArray_0058b10c(u8 *arg0, s32 arg1) {
    s32 temp_r0_3;
    s32 temp_r6;
    void **temp_r0;
    void **temp_r0_2;

    if ((*(s32 *)((u8 *)(arg0) + 4)) != 0) {
        temp_r0 = MtDTI_allocator(&nZone_Grid_Cell_DTI);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, (*(s32 *)((u8 *)(arg0) + 4)));
        (*(s32 *)((u8 *)(arg0) + 4)) = 0;
        (*(s32 *)((u8 *)(arg0) + 8)) = 0;
    }
    if (arg1 != 0) {
        temp_r0_2 = MtDTI_allocator(&nZone_Grid_Cell_DTI);
        temp_r6 = arg1 * 4;
        temp_r0_3 = (*(s32 (**)(void **, s32, s32))((u8 *)(*temp_r0_2) + 0x20))(temp_r0_2, temp_r6, 0x10);
        (*(s32 *)((u8 *)(arg0) + 4)) = temp_r0_3;
        (*(s32 *)((u8 *)((arg0 + 4)) + 4)) = arg1;
        func_0010fcfc(temp_r0_3, temp_r6, -1);
    }
}
