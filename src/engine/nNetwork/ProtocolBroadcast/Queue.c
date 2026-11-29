#include "types.h"
#include "ptr.h"

void ** MtDTI_allocator(u8 *arg0);
extern s32 data_00b75954;
extern u8 nNetwork_ProtocolBroadcast_Queue_DTI;

typedef s32 VFn1(void *);
typedef s32 VFnB(void **, u8 *);
void nNetwork_ProtocolBroadcast_Queue_vf1(u8 *self) {
    void **temp_r0_3;
    void **temp_r0;
    void **temp_r0_2;

    temp_r0 = LDP(void *, self, 4);
    LDP(s32, self, 0) = &data_00b75954;
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x1, VFn1)(temp_r0);
        LDP(void *, self, 4) = NULL;
    }
    temp_r0_2 = LDP(void *, self, 8);
    if (temp_r0_2 != NULL) {
        VCALL(temp_r0_2, 0x1, VFn1)(temp_r0_2);
        LDP(void *, self, 8) = NULL;
    }
    temp_r0_3 = MtDTI_allocator(&nNetwork_ProtocolBroadcast_Queue_DTI);
    VCALL(temp_r0_3, 0xB, VFnB)(temp_r0_3, self);
}
