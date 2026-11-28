#ifndef MH3U_ENGINE_NSOUNDZONEBASE_CCOMMONCONTENTS_H
#define MH3U_ENGINE_NSOUNDZONEBASE_CCOMMONCONTENTS_H

#include "engine/nSoundZoneBase/cSoundZoneContents.h"

/* nSoundZoneBase::cCommonContents: 0x14 bytes, parent nSoundZoneBase::cSoundZoneContents. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nSoundZoneBase_cCommonContents {
    nSoundZoneBase_cSoundZoneContents base; /* 0x000 */
    s16 GroupID; /* 0x010 */
    u8 unk_012[0x2];
} nSoundZoneBase_cCommonContents;
typedef char nSoundZoneBase_cCommonContents_size_check[sizeof(nSoundZoneBase_cCommonContents) == 0x14 ? 1 : -1];

#endif
