#include "types.h"
#include "ptr.h"

s32 MtFile_FileInfo_findFirst(u8 *, s32);
s32 MtFile_FileInfo_open(u8 *, s32);
s32 getPathArchiveType(s32);

s32 MtFile_FileInfo_open_005ab2fc(u8 *arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = 0;
    if (((arg1 == 0) || (getPathArchiveType(arg1) != 0)) && (LD(s32, arg0, 0x3C) != 0)) {
        if (MtFile_FileInfo_open(arg0, arg1) == 0) {
            var_r4 = 1;
        }
    } else {
        var_r4 = MtFile_FileInfo_findFirst(arg0, arg1);
    }
    return var_r4;
}
