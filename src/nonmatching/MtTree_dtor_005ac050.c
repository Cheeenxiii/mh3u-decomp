/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00b63b70;

u8 *MtTree_dtor_005ac050(u8 *arg0) {
    void **temp_r0;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b63b70;
    if (((*(u8 *)((u8 *)(arg0) + 8)) != 0) && (temp_r0 = (*(void ***)((u8 *)(arg0) + 4)), (temp_r0 != NULL))) {
        (*(s32 (**)())((u8 *)(*temp_r0) + 4))();
        (*(void ***)((u8 *)(arg0) + 4)) = NULL;
    }
    return arg0;
}
