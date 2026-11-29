#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
s32 decRefCount();
extern s32 data_00b6f3d8;
extern P(void *) data_00ca8780;
extern s32 uMaterialControl_Controller_DTI;



typedef s32 VFnB(void **, s32);
typedef s32 VFnB_2(void **, u8 *);
void uMaterialControl_Controller_dtor(u8 *arg0) {
    void **temp_r0;
    s32 *p;
    u8 *r4;

    r4 = arg0;
    p = (s32 *)(r4 + 0xc);
    LDP(s32, r4, 0) = &data_00b6f3d8;
    if ((*p != 0) && (decRefCount() == 0)) {
        VCALL(data_00ca8780, 0xB, VFnB)(data_00ca8780, *p);
    }
    temp_r0 = MtDTI_allocator(&uMaterialControl_Controller_DTI);
    VCALL(temp_r0, 0xB, VFnB_2)(temp_r0, r4);
}
