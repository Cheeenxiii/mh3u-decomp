#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 cAIObject_DTI;

typedef s32 VFnB(void **, s32);
void func_0097ce24(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&cAIObject_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}

void func_0097ce4c(void)
{
}
