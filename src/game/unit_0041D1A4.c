#include "types.h"

s32 uMaterialVjob_vf18();
extern s32 data_00ca8598;

void uMaterialVjobSetUV_vf18(u8 *arg0) {
    uMaterialVjob_vf18();
    (*(s32 *)((u8 *)(arg0) + 0x358)) = (s32) (*(s32 *)((u8 *)(&data_00ca8598) + 0));
    (*(s32 *)((u8 *)(arg0) + 0x35C)) = (s32) (*(s32 *)((u8 *)(&data_00ca8598) + 4));
}
