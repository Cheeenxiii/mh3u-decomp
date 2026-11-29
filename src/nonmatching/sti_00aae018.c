/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00b6bd4c;
extern s32 data_00b6be1c;
extern s32 data_00b6be84;
extern s32 data_00b6bf20;
extern s32 data_00b6bf54;
extern s32 data_00d6d7f4;
extern s32 func_00178c88;
extern s32 func_00aae138;
extern s32 func_00aae16c;
extern s32 func_00aae198;
extern s32 func_00aae1cc;
extern s32 func_00aae200;
extern s32 sCollision_cSbcMoveReserveInfoAll_DTI;
extern s32 sCollision_cSbcMoveReserveInfo_DTI;
extern s32 sCollision_cSbcMoveResetReserveInfoAll_DTI;
extern s32 sCollision_cSbcMoveResetReserveInfo_DTI;
extern s32 sCollision_cSbcRegistReserveInfo_DTI;
extern s32 svcExitProcess;

void sti_00aae018(void) {
    s32 **temp_r0;

    *(s32 **) MtDTI_MtDTI((s32) &sCollision_cSbcMoveReserveInfoAll_DTI, (s32) &func_00aae138, (s32) &data_00d6d7f4, 0x50, 0, 0, 0) = &data_00b6be84;
    *(s32 **) MtDTI_MtDTI((s32) &sCollision_cSbcMoveReserveInfo_DTI, (s32) &func_00aae16c, (s32) &data_00d6d7f4, 0x50, 0, 0, 0) = &data_00b6bd4c;
    *(s32 **) MtDTI_MtDTI((s32) &sCollision_cSbcMoveResetReserveInfoAll_DTI, (s32) &func_00aae198, (s32) &data_00d6d7f4, 8, 0, 0, 0) = &data_00b6bf54;
    *(s32 **) MtDTI_MtDTI((s32) &sCollision_cSbcMoveResetReserveInfo_DTI, (s32) &func_00aae1cc, (s32) &data_00d6d7f4, 0xC, 0, 0, 0) = &data_00b6bf20;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &sCollision_cSbcRegistReserveInfo_DTI, (s32) &func_00aae200, (s32) &data_00d6d7f4, 0x14, 0, 0, 0);
    *temp_r0 = &data_00b6be1c;
    func_00a443b0((s32) temp_r0, (s32) &func_00178c88, (s32) &svcExitProcess);
}
