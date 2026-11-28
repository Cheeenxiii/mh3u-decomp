#ifndef MH3U_GAME_SSAVEDATA_EXTBANNERFILE_H
#define MH3U_GAME_SSAVEDATA_EXTBANNERFILE_H

#include "mt/MtObject.h"

/* sSaveData::ExtBannerFile: 0x118 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sSaveData_ExtBannerFile {
    MtObject base; /* 0x000 */
    u8 unk_004[0x114];
} sSaveData_ExtBannerFile;
typedef char sSaveData_ExtBannerFile_size_check[sizeof(sSaveData_ExtBannerFile) == 0x118 ? 1 : -1];

#endif
