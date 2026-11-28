#ifndef MH3U_GAME_SID_MESSAGE_H
#define MH3U_GAME_SID_MESSAGE_H

#include "mt/MtObject.h"

/* sID::Message: 0xC bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sID_Message {
    MtObject base; /* 0x000 */
    u8 unk_004[0x8];
} sID_Message;
typedef char sID_Message_size_check[sizeof(sID_Message) == 0xC ? 1 : -1];

#endif
