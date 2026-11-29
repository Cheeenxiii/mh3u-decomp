typedef int s32; typedef unsigned int u32;
extern u32 strlen_00105564(const char *);
extern s32 compareStrings(const char *, const char *, u32);
s32 getPathArchiveType(const char *s) {
    s32 r = 0;
    if (s == 0) return r;
    if (strlen_00105564(s) >= 5 && compareStrings(s, "sdmc:", 5) == 0) r = 1;
    if (strlen_00105564(s) >= 5 && compareStrings(s, "data:", 5) == 0) r = 2;
    else if (strlen_00105564(s) >= 8 && compareStrings(s, "extdata:", 8) == 0) r = 3;
    return r;
}
