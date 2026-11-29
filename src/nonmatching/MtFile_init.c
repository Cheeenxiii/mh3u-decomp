#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned int u32; typedef int s32; typedef unsigned char u8;
typedef struct MtFile MtFile;
typedef void FnF1c(MtFile *);
typedef struct { P(void) f[7]; FPTR(FnF1c) f1c; } VT;
struct MtFile { P(VT) vt; s32 f4; u8 f8; s32 fc; s32 f10; u8 f14; char pad[0x104]; s32 f11c; s32 f120; char pad2[0xc]; u8 f130; u8 f131; };
extern VT data_00b63b10, base_vt;
extern s32 checkFileType(const char *);
extern void MtFile_openFile_005aa818(MtFile *, const char *, s32);
extern void MtFile_openFile(MtFile *, const char *, s32);
typedef struct { P(void) vt; s32 f4; u8 f8; } Base;
static __inline void base(Base *b) { b->vt = &data_00b63b10; b->f8 = 0x10; b->f4 = 0; }
static void open(MtFile *self, const char *path, s32 mode)
{
    {
        CALL_FPTR(self->vt->f1c)(self);
        if (checkFileType(path) == 0) MtFile_openFile(self, path, mode);
        else MtFile_openFile_005aa818(self, path, mode);
    }
}
MtFile *MtFile_init(MtFile *self, const char *path, s32 mode)
{
    base((Base *)self);
    self->vt = &data_00b63b10;
    self->f11c = 4;
    self->f14 = 0;
    self->f10 = 0;
    self->fc = 0;
    self->f120 = 0;
    self->f130 = 0;
    self->f131 = 0;
    if (path) open(self, path, mode);
    return self;
}
