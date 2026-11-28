/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 MtArray_DTI;
extern s32 data_00b67cf0;

u8 *release_00ac8f64(u8 *arg0) {
    u32 var_r4;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b67cf0;
    if ((*(u8 *)((u8 *)(arg0) + 0xC)) != 0) {
        var_r4 = 0;
        if ((u32) (*(u32 *)((u8 *)(arg0) + 4)) > 0U) {
            do {
                temp_r0 = *(void ***)((*(s32 *)((u8 *)(arg0) + 0x10)) + (var_r4 * 4));
                if (temp_r0 != NULL) {
                    (*(s32 (**)())((u8 *)(*temp_r0) + 4))();
                }
                var_r4 += 1;
            } while ((u32) (*(u32 *)((u8 *)(arg0) + 4)) > var_r4);
        }
        if ((*(s32 *)((u8 *)(arg0) + 0x10)) != 0) {
            temp_r0_2 = MtDTI_allocator(&MtArray_DTI);
            (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, (*(s32 *)((u8 *)(arg0) + 0x10)));
        }
        (*(s32 *)((u8 *)(arg0) + 0x10)) = 0;
        (*(s32 *)((u8 *)(arg0) + 8)) = 0;
        (*(u32 *)((u8 *)(arg0) + 4)) = 0U;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x10)) != 0) {
        temp_r0_3 = MtDTI_allocator(&MtArray_DTI);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_3) + 0x2C))(temp_r0_3, (*(s32 *)((u8 *)(arg0) + 0x10)));
    }
    (*(s32 *)((u8 *)(arg0) + 0x10)) = 0;
    (*(s32 *)((u8 *)(arg0) + 8)) = 0;
    (*(u32 *)((u8 *)(arg0) + 4)) = 0U;
    return arg0;
}
