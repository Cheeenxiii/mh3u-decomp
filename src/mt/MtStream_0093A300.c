#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent5/b6/func_001E6948.cpp
int func_0093a300(void *self) { return 0; }
int func_0093a308(void *self) { return 0; }
void **MtDTI_allocator(s32 *);
extern s32 MtStream_DTI;



void MtStream_dtor(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&MtStream_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
