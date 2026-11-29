/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateCustom */
#include "types.h"
#include "game/uSysIDCustom.h"

u8 func_0058fe00(u8 *);
void func_0091b97c(u8 *);
void func_0091f394(u8 *);
void func_0091d6fc(u8 *);
extern u8 *data_00c3b978;

void uSysIDCustom_vf9(u8 *arg0) {
    u8 *temp_r0;
    s32 temp_r1;

    if (func_0058fe00(data_00c3b978) == 0) {
        temp_r0 = *(u8 **)(arg0 + 0x30);
        if (temp_r0 != 0) {
            temp_r1 = (*(s32 *)(temp_r0 + 4)) & 7;
            if (temp_r1 == 2 || temp_r1 == 1) {
                func_0091b97c(temp_r0);
                func_0091f394(*(u8 **)(arg0 + 0x30));
                func_0091d6fc(*(u8 **)(arg0 + 0x30));
                return;
            }
            *(u32 *)(arg0 + 0x30) = 0;
        }
    }
}
