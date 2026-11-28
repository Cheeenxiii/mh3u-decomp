#ifndef MH3U_GAME_CIDPANELEDIT_H
#define MH3U_GAME_CIDPANELEDIT_H

#include "mt/MtObject.h"

/* cIDPanelEdit: 0x70 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cIDPanelEdit {
    MtObject base; /* 0x000 */
    u8 unk_004[0x6C];
} cIDPanelEdit;
typedef char cIDPanelEdit_size_check[sizeof(cIDPanelEdit) == 0x70 ? 1 : -1];

#endif
