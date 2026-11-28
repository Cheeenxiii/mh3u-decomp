#include "types.h"

s32 func_00105dc4(u8 *);
s32 MtThread_vf0(u8 *);
s32 func_00994df4(u8 *);
extern s32 data_00b773dc;

void sResource_TypeInfo_vf8(u8 *arg0) {
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b773dc;
    func_00994df4(arg0);
    (*(s8 *)((u8 *)(arg0) + 0x84)) = 0;
    func_00105dc4(arg0 + 0x80);
    MtThread_vf0(arg0);
}
