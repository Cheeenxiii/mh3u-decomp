/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uMaterialVjob_vf18();
extern s32 data_00d693f8;

void uMaterialVjobSetColor_vf18(u8 *arg0) {
    uMaterialVjob_vf18();
    (*(s32 *)((u8 *)(arg0) + 0x358)) = (s32) (*(s32 *)((u8 *)(&data_00d693f8) + 0));
    (*(s32 *)((u8 *)(arg0) + 0x35C)) = (s32) (*(s32 *)((u8 *)(&data_00d693f8) + 4));
    (*(s32 *)((u8 *)(arg0) + 0x360)) = (s32) (*(s32 *)((u8 *)(&data_00d693f8) + 8));
    (*(s32 *)((u8 *)(arg0) + 0x364)) = (s32) (*(s32 *)((u8 *)(&data_00d693f8) + 0xC));
}
