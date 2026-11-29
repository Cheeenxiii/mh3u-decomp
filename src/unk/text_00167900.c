#include "types.h"
#include "ptr.h"

u8 *func_005a060c(u8 *, u32);
extern P(u8) data_00ca898c;

void func_00167900(void) {
    u32 i;
    u8 *temp_r0;
    u8 *o;

    temp_r0 = func_005a060c(data_00ca898c, 0x1B);
    if (temp_r0 != NULL) {
        for (i = 0; i < *(u32 *)(temp_r0 + 4); i++) {
            o = *(u8 **)(*(u8 **)(temp_r0 + 0x10) + i * 4);
            if (o != NULL) {
                s32 st = *(s32 *)(o + 4) & 7;
                if (st == 2 || st == 1) {
                    (*(s32 (**)(u8 *))(*(u8 **)o + 0x40))(o);
                }
            }
        }
    }
}
