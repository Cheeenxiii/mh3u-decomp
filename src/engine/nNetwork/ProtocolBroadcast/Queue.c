#include "types.h"

void ** MtDTI_allocator(u8 *arg0);
extern s32 data_00b75954;
extern u8 nNetwork_ProtocolBroadcast_Queue_DTI;

void nNetwork_ProtocolBroadcast_Queue_vf1(u8 *self) {
    void **temp_r0_3;
    void **temp_r0;
    void **temp_r0_2;

    temp_r0 = (*(void ***)((u8 *)(self) + 4));
    (*(s32 **)((u8 *)(self) + 0)) = &data_00b75954;
    if (temp_r0 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0) + 4))(temp_r0);
        (*(void ***)((u8 *)(self) + 4)) = NULL;
    }
    temp_r0_2 = (*(void ***)((u8 *)(self) + 8));
    if (temp_r0_2 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0_2) + 4))(temp_r0_2);
        (*(void ***)((u8 *)(self) + 8)) = NULL;
    }
    temp_r0_3 = MtDTI_allocator(&nNetwork_ProtocolBroadcast_Queue_DTI);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0_3) + 0x2C))(temp_r0_3, self);
}
