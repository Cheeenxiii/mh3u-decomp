#include "types.h"

extern s32 data_00b6f470;
extern void **data_00d69b08;

u8 *func_001018f0(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 8)) = 0;
    (*(s32 *)((u8 *)(arg0) + 4)) = arg1;
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b6f470;
    (*(s32 *)((u8 *)(arg0) + 0xC)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0xC)) = (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00d69b08) + 0x20))(data_00d69b08, arg1 * 4, 0x10);
    return arg0;
}
