#include "types.h"
#include "ptr.h"
/* MtFile: layout from include/mt/MtFile.h (field_008). */
typedef struct MtFile MtFile;
typedef s32 FnVf19(MtFile *self, u32 mode);
typedef struct MtFile_vtbl {
    P(void) slot[20];
    FPTR(FnVf19) vf19;
} MtFile_vtbl;
struct MtFile {
    P(MtFile_vtbl) vt;
    u8 unk_004[0x4];
    u8 field_008;
};
s32 func_005a87d4(MtFile *self)
{
    return CALL_FPTR(self->vt->vf19)(self, self->field_008);
}
