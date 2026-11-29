#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
void func_0097e030(s32 arg0);
extern s32 data_00b63c00;
extern s32 data_00d8c4d0;

typedef s32 VFnB(void **, u8 *);
void cSwing_dtor(u8 *arg0) {
    void **temp_r0;
    s32 temp;

    temp = *(s32 *)(arg0 + 0xC);
    *(s32 **)arg0 = &data_00b63c00;
    if (temp != 0) {
        func_0097e030(temp);
        *(s32 *)(arg0 + 0xC) = 0;
    }
    if (*(s32 *)(arg0 + 0x10) != 0) {
        func_0097e030(*(s32 *)(arg0 + 0x10));
        *(s32 *)(arg0 + 0x10) = 0;
    }
    temp_r0 = MtDTI_allocator(&data_00d8c4d0);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}
