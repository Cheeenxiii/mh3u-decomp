#include "types.h"
#include "ptr.h"

extern u8 data_00cb62f4[];
extern s8 data_00ca8bf8[];
extern s32 data_00ca8cf8;

void func_001040c0(void)
{
    data_00cb62f4[1] = 1;
}

s32 func_001040d4(void)
{
    return data_00ca8bf8[1];
}

typedef s32 FnField40(s32);
void func_001040e4(void) {
    if (CALL_FPTR(LD(FPTR(FnField40), &data_00ca8cf8, 0x40)) != NULL) {
        CALL_FPTR(LD(FPTR(FnField40), &data_00ca8cf8, 0x40))(LD(s32, &data_00ca8cf8, 0x80));
    }
    if (CALL_FPTR(LD(FPTR(FnField40), &data_00ca8cf8, 0x44)) != NULL) {
        CALL_FPTR(LD(FPTR(FnField40), &data_00ca8cf8, 0x44))(LD(s32, &data_00ca8cf8, 0x84));
    }
}
