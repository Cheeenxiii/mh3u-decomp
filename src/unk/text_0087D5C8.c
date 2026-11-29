#include "types.h"
#include "ptr.h"

void ** MtDTI_allocator(u8 *arg0);
extern u8 rGrass2_DTI;

typedef s32 VFn1(void *);
typedef s32 VFnB(void **, s32);
u8 *release_0087d5c8(u8 *arg0) {
    s32 temp_r5;
    void **temp_r0_2;
    void **temp_r0;

    temp_r0 = LDP(void *, arg0, 0x5C8);
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x1, VFn1)(temp_r0);
        LDP(void *, arg0, 0x5C8) = NULL;
    }
    temp_r5 = LD(s32, arg0, 0x30);
    if (temp_r5 != 0) {
        temp_r0_2 = MtDTI_allocator(&rGrass2_DTI);
        VCALL(temp_r0_2, 0xB, VFnB)(temp_r0_2, temp_r5);
        LD(s32, arg0, 0x30) = 0;
    }
    return arg0;
}
