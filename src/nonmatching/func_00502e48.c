/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00105c08(s32);
void **func_005066c4();
extern s32 data_00c9f354;
extern s32 data_00d606b8;

void func_00502e48(s32 arg0) {
    void **temp_r4;

    if ((*(u8 *)((u8 *)(&data_00c9f354) + 0)) != 0) {
        func_00105c08((*(s32 *)((u8 *)(&data_00c9f354) + 4)));
        func_00105c08((*(s32 *)((u8 *)((&data_00c9f354 + 4)) + 0x10)));
        temp_r4 = func_005066c4();
        if ((*(s32 *)((u8 *)(&data_00d606b8) + 0x80)) != 0) {
            (*(s32 (**)(void **))((u8 *)(*temp_r4) + 4))(temp_r4);
        }
        if ((*(s32 *)((u8 *)(&data_00d606b8) + 0x84)) != 0) {
            (*(s32 (**)(void **))((u8 *)(*temp_r4) + 4))(temp_r4);
        }
        (*(u8 *)((u8 *)(&data_00c9f354) + 0)) = 0U;
    }
}
