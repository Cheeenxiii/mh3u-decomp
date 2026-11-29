#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 rQuestData_EqData_DTI;

typedef s32 VFnB(void **, s32);
void rQuestData_EqData_dtor(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&rQuestData_EqData_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}

void func_0015ced4(void)
{
}
