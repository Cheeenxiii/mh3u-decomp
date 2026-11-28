#ifndef MH3U_MT_MTFILE_H
#define MH3U_MT_MTFILE_H

#include "mt/MtObject.h"

/* MtFile_p004: what the field at 0x004 points to when the object is a MtFile (seen in 5 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct MtFile_p004 {
    s32 field_000; /* 0x000 n=5 */
    u8 unk_004[0x4];
    s32 field_008; /* 0x008 n=2 */
} MtFile_p004;

/* MtFile: 0x134 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct MtFile {
    MtObject base; /* 0x000 */
    MtFile_p004 *field_004; /* 0x004 n=9 */
    u8 field_008; /* 0x008 n=9 */
    u8 unk_009[0x3];
    s32 field_00C; /* 0x00C n=7 */
    s32 field_010; /* 0x010 n=6 */
    u8 field_014; /* 0x014 n=3 */
    u8 unk_015[0x107];
    s32 field_11C; /* 0x11C n=11 */
    void *field_120; /* 0x120 n=2 */
    u8 unk_124[0xC];
    u8 field_130; /* 0x130 n=4 */
    u8 field_131; /* 0x131 n=2 */
    u8 unk_132[0x2];
} MtFile;
typedef char MtFile_size_check[sizeof(MtFile) == 0x134 ? 1 : -1];

#endif
