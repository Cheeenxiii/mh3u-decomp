/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
extern u8 MtTree_DTI;
extern s32 data_00b63b70;

typedef s32 VFn1(void *);
typedef s32 VFnB(u8 *, u8 *);
void MtTree_dtor(u8 *self) {
    u8 *temp_r0_2;
    void **temp_r0;

    LDP(s32, self, 0) = &data_00b63b70;
    if ((LD(u8, self, 8) != 0) && (temp_r0 = LDP(void *, self, 4), (temp_r0 != NULL))) {
        VCALL(temp_r0, 0x1, VFn1)(temp_r0);
        LDP(void *, self, 4) = NULL;
    }
    temp_r0_2 = MtDTI_allocator(&MtTree_DTI);
    VCALL(temp_r0_2, 0xB, VFnB)(temp_r0_2, self);
}
