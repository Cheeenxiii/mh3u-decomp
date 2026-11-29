/* Not matching yet: equivalent code, a few instructions differ. */
#include "mt/MtFile.h"

s32 MtFile_openFile(MtFile *self, const char *s, s32 arg2, void **arg3);
s32 MtFile_openFile_005aa818(MtFile *self, const char *s, s32 arg2, u32 *arg3);
s32 getPathArchiveType(const char *s);

/* name: openFile */
s32 MtFile_vf6(MtFile *this, const char *s, s32 arg2, void **arg3) {
    s32 r;
    void **a3 = arg3;

    (*(void (**)(MtFile *))((u8 *)(*(void **)this) + 0x1c))(this);
    if (getPathArchiveType(s) != 0) {
        r = (MtFile_openFile_005aa818(this, s, arg2, (u32 *)a3) == 0) ? 1 : 0;
    } else {
        r = MtFile_openFile(this, s, arg2, a3);
    }
    return r;
}
