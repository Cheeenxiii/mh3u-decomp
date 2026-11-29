/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
extern s32 data_00b75934;
extern u8 nNetwork_ProtocolHybrid_Queue_DTI;

typedef s32 VFn1(void *);
typedef s32 VFnB(u8 *, u8 *);
void nNetwork_ProtocolHybrid_Queue_vf1(u8 *self) {
    u8 *temp_r0_3;
    void **temp_r0;
    void **temp_r0_2;

    LD(s32, self, 0x114) = -1;
    LDP(s32, self, 0) = &data_00b75934;
    temp_r0 = LDP(void *, self, 4);
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x1, VFn1)(temp_r0);
        LDP(void *, self, 4) = NULL;
    }
    temp_r0_2 = LDP(void *, self, 8);
    if (temp_r0_2 != NULL) {
        VCALL(temp_r0_2, 0x1, VFn1)(temp_r0_2);
        LDP(void *, self, 8) = NULL;
    }
    temp_r0_3 = MtDTI_allocator(&nNetwork_ProtocolHybrid_Queue_DTI);
    VCALL(temp_r0_3, 0xB, VFnB)(temp_r0_3, self);
}
