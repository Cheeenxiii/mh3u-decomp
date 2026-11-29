#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
void func_0097e030(s32 arg0);
extern s32 data_00b5a684;
extern s32 data_00d4ef08;

typedef s32 VFnB(void **, u8 *);
void cIDSpriteInstance_dtor(u8 *arg0) {
    void **temp_r0;
    s32 temp;

    temp = (s32)&data_00b5a684;
    temp_r0 = (void **)(*(s32 *)(arg0 + 0x14));
    *(s32 *)(arg0 + 0) = temp;
    if (temp_r0 != 0) {
        func_0097e030((s32)temp_r0);
        *(s32 *)(arg0 + 0x14) = 0;
    }
    temp_r0 = MtDTI_allocator(&data_00d4ef08);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}
