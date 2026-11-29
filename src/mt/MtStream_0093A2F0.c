#include "types.h"
#include "ptr.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent5/b6/func_001E6948.cpp
int func_0093a2f4(void *self) { return 0; }
int func_0093a300(void *self) { return 0; }
int func_0093a308(void *self) { return 0; }
void **MtDTI_allocator(s32 *);
extern s32 MtStream_DTI;
typedef s32 VFnB(void **, s32);

void func_0093a2f0(u8 *self) {

}


void func_0093a2fc(u8 *self) {

}

void MtStream_dtor(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&MtStream_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}
