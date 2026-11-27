#include "types.h"

s32 func_0052edec();
extern u8 *data_00ca87d8;

void func_00525654(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x3C)) != 0) {
        func_0052edec();
    }
    (*(s32 *)((u8 *)(data_00ca87d8) + 0x64)) = (s32) (*(s32 *)((u8 *)(arg0) + 0x3E8));
}
