#ifndef MH3U_MT_MTNETUNIQUEID_H
#define MH3U_MT_MTNETUNIQUEID_H

#include "mt/MtNetObject.h"

/* MtNetUniqueId: 0x70 bytes, parent MtNetObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtNetUniqueId {
    MtNetObject base; /* 0x000 */
    u8 unk_024[0x4C];
} MtNetUniqueId;
typedef char MtNetUniqueId_size_check[sizeof(MtNetUniqueId) == 0x70 ? 1 : -1];

#endif
