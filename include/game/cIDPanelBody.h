#ifndef MH3U_GAME_CIDPANELBODY_H
#define MH3U_GAME_CIDPANELBODY_H

#include "mt/MtObject.h"

/* cIDPanelBody: 0x90 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cIDPanelBody {
    MtObject base; /* 0x000 */
    u8 unk_004[0x8C];
} cIDPanelBody;
typedef char cIDPanelBody_size_check[sizeof(cIDPanelBody) == 0x90 ? 1 : -1];

#endif
