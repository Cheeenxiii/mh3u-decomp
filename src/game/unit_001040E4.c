#include "types.h"

extern s32 data_00ca8cf8;

void func_001040e4(void) {
    if ((*(s32 (**)(s32))((u8 *)(&data_00ca8cf8) + 0x40)) != NULL) {
        (*(s32 (**)(s32))((u8 *)(&data_00ca8cf8) + 0x40))((*(s32 *)((u8 *)(&data_00ca8cf8) + 0x80)));
    }
    if ((*(s32 (**)(s32))((u8 *)(&data_00ca8cf8) + 0x44)) != NULL) {
        (*(s32 (**)(s32))((u8 *)(&data_00ca8cf8) + 0x44))((*(s32 *)((u8 *)(&data_00ca8cf8) + 0x84)));
    }
}
