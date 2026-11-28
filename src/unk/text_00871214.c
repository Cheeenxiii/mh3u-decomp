#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 MtArray_DTI;

void func_00871214(void)
{
}

void func_00871218(u8 *arg0, s32 arg1) {
    void **temp_r0;

    if (arg1 != 0) {
        if ((*(s32 *)((u8 *)(arg0) + 0x10)) != 0) {
            temp_r0 = MtDTI_allocator(&MtArray_DTI);
            (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, (*(s32 *)((u8 *)(arg0) + 0x10)));
        }
        (*(s32 *)((u8 *)(arg0) + 0x10)) = 0;
        (*(s32 *)((u8 *)(arg0) + 8)) = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 4)) = 0;
}
