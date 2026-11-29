#include "types.h"

s32 func_004e989c(void);
void func_00874244(s32 arg0);
void func_00948f68(u8 *arg0, s32 arg1, s32 arg2);
void func_0097c888(u8 *arg0);
extern s32 data_00c9f398;
extern u8 *data_00ca8950;

void func_00948d30(u8 *arg0) {
    u8 *temp_r5;

    temp_r5 = (*(u8 **)((u8 *)(data_00ca8950) + 0x2C));
    if ((temp_r5 != NULL) && ((*(s32 *)((u8 *)(arg0) + 8)) == 0)) {
        if (((*(s32 *)((u8 *)(data_00ca8950) + 0x14)) == 4) && (func_004e989c() == 0) && ((*(u8 *)((u8 *)(data_00ca8950) + 0x1C4)) != 0)) {
            func_00874244(data_00c9f398 + 0x100);
        }
        if ((*(u8 *)((u8 *)(arg0) + 0x20)) != 0) {
            func_0097c888(temp_r5);
        }
        (*(s32 *)((u8 *)(arg0) + 0xC)) = 0;
        (*(s32 *)((u8 *)(arg0) + 0x10)) = 0;
        (*(s32 *)((u8 *)(arg0) + 0x14)) = 0;
        func_00948f68(arg0, 1, 0);
    }
}
