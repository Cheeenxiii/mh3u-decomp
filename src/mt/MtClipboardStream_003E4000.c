#include "types.h"

extern void **data_00ca877c;
void **MtDTI_allocator(s32 *);
extern s32 MtClipboardStream_DTI;

void func_003e4000(u8 *self) {
    (*(s32 (**)(void *))((u8 *)(*data_00ca877c) + 0x28))(data_00ca877c);
}

void MtClipboardStream_dtor(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&MtClipboardStream_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
