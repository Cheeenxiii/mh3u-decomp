#ifndef MH3U_GAME_SRESOURCE_REMOTEINFO_H
#define MH3U_GAME_SRESOURCE_REMOTEINFO_H

#include "mt/MtObject.h"

/* sResource::RemoteInfo: 0x90 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sResource_RemoteInfo {
    MtObject base; /* 0x000 */
    u8 mEnable; /* 0x004 */
    u8 unk_005[0x8B];
} sResource_RemoteInfo;
typedef char sResource_RemoteInfo_size_check[sizeof(sResource_RemoteInfo) == 0x90 ? 1 : -1];

#endif
