#include "types.h"

void **func_00105828(s32 *);
s32 func_009961cc(u8 *);
extern s32 data_00d60960;

void func_009967c4(u8 *arg0) {
    void **temp_r0;

    if ((*(s32 *)((u8 *)(arg0) + 0x28)) != 0) {
        temp_r0 = func_00105828(&data_00d60960);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, (*(s32 *)((u8 *)(arg0) + 0x28)));
        (*(s32 *)((u8 *)(arg0) + 0x28)) = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x2C)) = 0;
    func_009961cc(arg0);
}
