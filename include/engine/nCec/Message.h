#ifndef MH3U_ENGINE_NCEC_MESSAGE_H
#define MH3U_ENGINE_NCEC_MESSAGE_H

#include "mt/MtObject.h"

/* nCec::Message: 0x170 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nCec_Message {
    MtObject base; /* 0x000 */
    u8 unk_004[0x16C];
} nCec_Message;
typedef char nCec_Message_size_check[sizeof(nCec_Message) == 0x170 ? 1 : -1];

#endif
