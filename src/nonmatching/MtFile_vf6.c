/* Not matching yet: equivalent code, a few instructions differ. */
/* name: openFile */
#include "types.h"
#include "mt/MtFile.h"

s32 MtFile_openFile();
s32 MtFile_openFile_005aa818();
s32 getPathArchiveType(const char *s);

s32 MtFile_vf6(MtFile *self, const char *path, s32 arg2) {
    s32 var_r4;

    (*(s32 (**)(MtFile *))((u8 *)(*(void **)self) + 0x1C))(self);
    if (getPathArchiveType(path) != 0) {
        if (MtFile_openFile_005aa818(self, path, arg2) == 0) {
            var_r4 = 1;
        } else {
            var_r4 = 0;
        }
    } else {
        var_r4 = MtFile_openFile(self, path, arg2);
    }
    return var_r4;
}
