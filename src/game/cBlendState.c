#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 cBlendState_DTI;

typedef s32 VFnB(void **, s32);
void cBlendState_dtor(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&cBlendState_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}
