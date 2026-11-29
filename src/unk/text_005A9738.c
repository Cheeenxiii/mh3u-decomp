#include "types.h"

s32 MtThread_vf0(u8 *self);
extern s32 data_00b74044;
extern s32 data_00d69b08;

void func_005a973c(u8 *arg0) {
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b74044;
    (*(s8 *)((u8 *)(arg0) + 0x78)) = 0;
    (*(s32 (**)(void **, s32))((u8 *)(*(*(void ***)((u8 *)(&data_00d69b08) + 4))) + 0x2C))((*(void ***)((u8 *)(&data_00d69b08) + 4)), MtThread_vf0(arg0));
}
