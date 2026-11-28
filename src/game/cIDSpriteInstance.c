#include "types.h"

void **func_00105828(s32 *);
void func_0097e030(s32 arg0);
extern s32 data_00b5a684;
extern s32 data_00d4ef08;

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
    temp_r0 = func_00105828(&data_00d4ef08);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
