#include "types.h"

extern s32 data_00d69b08;

void rQuestData_releaseQuestData(void *self, s32 *arg1) {
    s32 i;
    u8 *g = (u8 *)&data_00d69b08;
    u8 *obj;

    for (i = 0; i < 5; i++) {
        if (arg1[i] != 0) {
            obj = *(u8 **)(g + 0x2c);
            (*(void (**)(u8 *, s32))(*(u8 **)obj + 0x2c))(obj, arg1[i]);
            arg1[i] = 0;
        }
    }
}
