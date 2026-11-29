/* name: releaseHandle */
#include "types.h"
#include "mt/MtFile/FileInfo.h"

s32 func_004e12bc(s32);

void MtFile_FileInfo_releaseHandle(MtFile_FileInfo *self) {
    void **temp_r0;
    void **temp_r5;

    temp_r5 = (*(void ***)((u8 *)(self) + 0x40));
    if (temp_r5 != NULL) {
        func_004e12bc((*(s32 *)((u8 *)(temp_r5) + 4)));
        (*(s32 *)((u8 *)(temp_r5) + 4)) = 0;
        temp_r0 = (*(void ***)((u8 *)(self) + 0x40));
        if (temp_r0 != NULL) {
            (*(void (**)(void **))((u8 *)(*temp_r0) + 4))(temp_r0);
            (*(void ***)((u8 *)(self) + 0x40)) = NULL;
        }
    }
    (*(s32 *)((u8 *)(self) + 0x3C)) = 4;
}
