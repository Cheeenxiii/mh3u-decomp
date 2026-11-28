/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 data_00b758d4;
extern s32 nNetwork_QueueBase_DTI;

void nNetwork_SessionListener_dtor(u8 *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r1;

    temp_r1 = (*(void ***)((u8 *)(arg0) + 4));
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b758d4;
    if (temp_r1 != NULL) {
        (*(s32 (**)(void **))((u8 *)(*temp_r1) + 4))(temp_r1);
        (*(void ***)((u8 *)(arg0) + 4)) = NULL;
    }
    temp_r0 = (*(void ***)((u8 *)(arg0) + 8));
    if (temp_r0 != NULL) {
        (*(s32 (**)())((u8 *)(*temp_r0) + 4))();
        (*(void ***)((u8 *)(arg0) + 8)) = NULL;
    }
    temp_r0_2 = MtDTI_allocator(&nNetwork_QueueBase_DTI);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, arg0);
}
