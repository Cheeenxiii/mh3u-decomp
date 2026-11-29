#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 nNetwork_Session_StateBase_DTI;

typedef s32 VFnB(void **, s32);
void func_0094b330(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&nNetwork_Session_StateBase_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}
