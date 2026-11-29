#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 nDraw_Resource_DTI;



typedef s32 VFnB(void **, s32);
void func_0057a1f0(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&nDraw_Resource_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}
