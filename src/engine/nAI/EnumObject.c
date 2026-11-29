#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 nAI_EnumObject_DTI;

void func_0051a628(u8 *self, s32 *arg1) {
    *arg1 = 0;
}

typedef s32 VFnB(void **, s32);
void nAI_EnumObject_dtor(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&nAI_EnumObject_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}
