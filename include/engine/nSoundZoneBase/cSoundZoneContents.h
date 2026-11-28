#ifndef MH3U_ENGINE_NSOUNDZONEBASE_CSOUNDZONECONTENTS_H
#define MH3U_ENGINE_NSOUNDZONEBASE_CSOUNDZONECONTENTS_H

#include "game/cZoneContents.h"

/* nSoundZoneBase::cSoundZoneContents: 0x10 bytes, parent cZoneContents. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nSoundZoneBase_cSoundZoneContents {
    cZoneContents base; /* 0x000 */
} nSoundZoneBase_cSoundZoneContents;
typedef char nSoundZoneBase_cSoundZoneContents_size_check[sizeof(nSoundZoneBase_cSoundZoneContents) == 0x10 ? 1 : -1];

#endif
