#include "types.h"

extern s32 data_00ca88d8;

void func_0094fc30(void)
{
}

void releaseMembers(void) {
    if ((*(void ***)((u8 *)(&data_00ca88d8) + 8)) != NULL) {
        (*(s32 (**)(void *))((u8 *)(*(*(void ***)((u8 *)(&data_00ca88d8) + 8))) + 4))((*(void ***)((u8 *)(&data_00ca88d8) + 8)));
        (*(void ***)((u8 *)(&data_00ca88d8) + 8)) = NULL;
    }
    if ((*(void ***)((u8 *)(&data_00ca88d8) + 4)) != NULL) {
        (*(s32 (**)(void *))((u8 *)(*(*(void ***)((u8 *)(&data_00ca88d8) + 4))) + 4))((*(void ***)((u8 *)(&data_00ca88d8) + 4)));
        (*(void ***)((u8 *)(&data_00ca88d8) + 4)) = NULL;
    }
}
