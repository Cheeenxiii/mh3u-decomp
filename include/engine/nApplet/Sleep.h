#ifndef MH3U_ENGINE_NAPPLET_SLEEP_H
#define MH3U_ENGINE_NAPPLET_SLEEP_H

#include "mt/MtObject.h"

/* nApplet::Sleep: 0x28 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nApplet_Sleep {
    MtObject base; /* 0x000 */
    u8 unk_004[0x24];
} nApplet_Sleep;
typedef char nApplet_Sleep_size_check[sizeof(nApplet_Sleep) == 0x28 ? 1 : -1];

#endif
