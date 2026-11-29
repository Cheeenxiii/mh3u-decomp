#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
s32 MtPropertyList_release(s32 **);
extern s32 MtPropertyList_vftable;
extern s32 MtPropertyList_DTI;

typedef s32 VFnB(void **, s32 **);
void MtPropertyList_dtor(s32 **arg0) {
    void **temp_r0;

    *arg0 = &MtPropertyList_vftable;
    MtPropertyList_release(arg0);
    temp_r0 = MtDTI_allocator(&MtPropertyList_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}
