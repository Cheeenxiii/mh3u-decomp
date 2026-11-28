#ifndef MH3U_MT_MTFILE_H
#define MH3U_MT_MTFILE_H

#include "mt/MtObject.h"

/* MtFile: 0x134 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtFile {
    MtObject base; /* 0x000 */
    u8 unk_004[0x130];
} MtFile;
typedef char MtFile_size_check[sizeof(MtFile) == 0x134 ? 1 : -1];

#endif
