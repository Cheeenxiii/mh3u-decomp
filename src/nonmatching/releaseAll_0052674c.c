/* Not matching yet: equivalent code, a few instructions differ. */
/* name: releaseAll */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 MtArray_DTI;

void releaseAll_0052674c(u8 *arg0) {
    u32 var_r4;
    void **temp_r0;
    void **temp_r0_2;

    var_r4 = 0;
    if ((u32) (*(u32 *)((u8 *)(arg0) + 0x3D8)) != 0U) {
        do {
            temp_r0 = *(void ***)((*(s32 *)((u8 *)(arg0) + 0x3E4)) + (var_r4 * 4));
            if (temp_r0 != NULL) {
                (*(s32 (**)(void **))((u8 *)(*temp_r0) + 4))(temp_r0);
            }
            var_r4 += 1;
        } while ((u32) (*(u32 *)((u8 *)(arg0) + 0x3D8)) > var_r4);
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x3E4)) != 0) {
        temp_r0_2 = MtDTI_allocator(&MtArray_DTI);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, (*(s32 *)((u8 *)(arg0) + 0x3E4)));
    }
    (*(s32 *)((u8 *)(arg0) + 0x3E4)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x3DC)) = 0;
    (*(u32 *)((u8 *)(arg0) + 0x3D8)) = 0U;
}
