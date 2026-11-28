#ifndef MH3U_MT_MTFILE_FILEINFO_H
#define MH3U_MT_MTFILE_FILEINFO_H

#include "mt/MtObject.h"

/* MtFile::FileInfo: 0x48 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtFile_FileInfo {
    MtObject base; /* 0x000 */
    u8 unk_004[0xC];
    char * mName; /* 0x010 */
    u8 unk_014[0x4];
    u32 mAttr; /* 0x018 */
    u8 unk_01C[0x2C];
} MtFile_FileInfo;
typedef char MtFile_FileInfo_size_check[sizeof(MtFile_FileInfo) == 0x48 ? 1 : -1];

#endif
