#include "types.h"
#include "ptr.h"

extern P(void *) data_00ca877c;
void **MtDTI_allocator(s32 *);
extern s32 MtClipboardStream_DTI;

typedef s32 VFnA(void *);
void func_003e4000(u8 *self) {
    VCALL(data_00ca877c, 0xA, VFnA)(data_00ca877c);
}

typedef s32 VFnB(void **, s32);
void MtClipboardStream_dtor(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&MtClipboardStream_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}
