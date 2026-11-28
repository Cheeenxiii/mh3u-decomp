#ifndef MH3U_ENGINE_NAPPLET_ERRORMESSAGE_H
#define MH3U_ENGINE_NAPPLET_ERRORMESSAGE_H

#include "mt/MtObject.h"

/* nApplet::ErrorMessage: 0xFB0 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nApplet_ErrorMessage {
    MtObject base; /* 0x000 */
    u8 unk_004[0xFAC];
} nApplet_ErrorMessage;
typedef char nApplet_ErrorMessage_size_check[sizeof(nApplet_ErrorMessage) == 0xFB0 ? 1 : -1];

#endif
