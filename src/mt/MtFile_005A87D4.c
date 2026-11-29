#include "types.h"
/* MtFile: layout from include/mt/MtFile.h (field_008). */
typedef struct MtFile MtFile;
typedef struct MtFile_vtbl {
    void *slot[20];
    s32 (*vf19)(MtFile *self, u32 mode);
} MtFile_vtbl;
struct MtFile {
    MtFile_vtbl *vt;
    u8 unk_004[0x4];
    u8 field_008;
};
s32 func_005a87d4(MtFile *self)
{
    return self->vt->vf19(self, self->field_008);
}
