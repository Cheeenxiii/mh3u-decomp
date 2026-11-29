/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtDTI_MtDTI();
void func_00a443b0(s32 arg0, s32 arg1, s32 arg2);
extern s32 MtStream_DTI;
extern s32 cResource_DTI;
extern s32 data_00b76ac8;
extern s32 data_00b76b5c;
extern s32 data_00b76bcc;
extern s32 data_00b76c60;
extern s32 data_00b76cd0;
extern s32 func_0094fae8;
extern s32 func_00a60738;
extern s32 func_00a60764;
extern s32 func_00a60790;
extern s32 func_00a607a8;
extern s32 func_00a607cc;
extern s32 rArchive_AsyncStream_DTI;
extern s32 rArchive_CompressStream_DTI;
extern s32 rArchive_DTI;
extern s32 rArchive_DecompressStream_DTI;
extern s32 rArchive_UncompressReader_DTI;
extern s32 svcExitProcess;

void sti_00a60614(void) {
    s32 **temp_r0;

    *(s32 **) MtDTI_MtDTI((s32) &rArchive_CompressStream_DTI, (s32) &func_00a60738, (s32) &MtStream_DTI, 0x1048, 0, 0, 0) = &data_00b76b5c;
    *(s32 **) MtDTI_MtDTI((s32) &rArchive_DecompressStream_DTI, (s32) &func_00a60764, (s32) &MtStream_DTI, 0x7C, 0, 0, 0) = &data_00b76bcc;
    *(s32 **) MtDTI_MtDTI((s32) &rArchive_DTI, (s32) &func_00a60790, (s32) &cResource_DTI, 0x78, 0, 0, 0) = &data_00b76cd0;
    *(s32 **) MtDTI_MtDTI((s32) &rArchive_AsyncStream_DTI, (s32) &func_00a607a8, (s32) &MtStream_DTI, 0x10, 0, 0, 0) = &data_00b76ac8;
    temp_r0 = (s32 **) MtDTI_MtDTI((s32) &rArchive_UncompressReader_DTI, (s32) &func_00a607cc, (s32) &MtStream_DTI, 0x1C, 0, 0, 0);
    *temp_r0 = &data_00b76c60;
    func_00a443b0((s32) temp_r0, (s32) &func_0094fae8, (s32) &svcExitProcess);
}
