/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00b63b70;

typedef s32 VFn1(void *);
u8 *MtTree_dtor_005ac050(u8 *arg0) {
    void **temp_r0;

    LDP(s32, arg0, 0) = &data_00b63b70;
    if ((LD(u8, arg0, 8) != 0) && (temp_r0 = LDP(void *, arg0, 4), (temp_r0 != NULL))) {
        VCALL(temp_r0, 0x1, VFn1)(temp_r0);
        LDP(void *, arg0, 4) = NULL;
    }
    return arg0;
}
