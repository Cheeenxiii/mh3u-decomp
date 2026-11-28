#ifndef MH3U_GAME_CAISVUSERPROCESS_USEROBJECTINFO_H
#define MH3U_GAME_CAISVUSERPROCESS_USEROBJECTINFO_H

#include "mt/MtObject.h"

/* cAISvUserProcess::UserObjectInfo: 0x1C bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cAISvUserProcess_UserObjectInfo {
    MtObject base; /* 0x000 */
    u8 unk_004[0x18];
} cAISvUserProcess_UserObjectInfo;
typedef char cAISvUserProcess_UserObjectInfo_size_check[sizeof(cAISvUserProcess_UserObjectInfo) == 0x1C ? 1 : -1];

#endif
