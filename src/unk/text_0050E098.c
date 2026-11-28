#include "types.h"

s32 func_0050de8c(s32 *);
extern s32 data_00d97c68;

void func_0050e098(void) {
    func_0050de8c(&data_00d97c68);
    (*(s32 (**)(void **, s32))((u8 *)(*(*(void ***)((u8 *)(&data_00d97c68) + 0x44))) + 4))((*(void ***)((u8 *)(&data_00d97c68) + 0x44)), (*(s32 *)((u8 *)(&data_00d97c68) + 0x40)));
    (*(s32 *)((u8 *)(&data_00d97c68) + 0x40)) = 0;
    (*(void ***)((u8 *)(&data_00d97c68) + 0x44)) = NULL;
}
