/* name: releaseHandle */
#include "types.h"
#include "ptr.h"
#include "mt/MtFile/FileInfo.h"

s32 func_004e12bc(s32);

typedef void VFn1(void **);
void MtFile_FileInfo_releaseHandle(MtFile_FileInfo *self) {
    void **temp_r0;
    void **temp_r5;

    temp_r5 = LDP(void *, self, 0x40);
    if (temp_r5 != NULL) {
        func_004e12bc(LD(s32, temp_r5, 4));
        LD(s32, temp_r5, 4) = 0;
        temp_r0 = LDP(void *, self, 0x40);
        if (temp_r0 != NULL) {
            VCALL(temp_r0, 0x1, VFn1)(temp_r0);
            LDP(void *, self, 0x40) = NULL;
        }
    }
    LD(s32, self, 0x3C) = 4;
}
