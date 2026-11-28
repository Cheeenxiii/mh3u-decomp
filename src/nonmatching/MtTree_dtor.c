/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 data_00b63b70;
extern s32 data_00d60b40;

void MtTree_dtor(u8 *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    u8 temp_r2;
    s32 *temp_r1;

    temp_r2 = *(u8 *)(arg0 + 8);
    temp_r1 = &data_00b63b70;
    *(s32 **)(arg0 + 0) = temp_r1;
    if (temp_r2 != 0) {
        temp_r0 = *(void ***)(arg0 + 4);
        if (temp_r0 != NULL) {
            (*(s32 (**)())((u8 *)(*temp_r0) + 4))();
            *(void ***)(arg0 + 4) = NULL;
        }
    }
    temp_r0_2 = MtDTI_allocator(&data_00d60b40);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, arg0);
}
