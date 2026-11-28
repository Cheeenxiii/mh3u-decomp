#ifndef MH3U_GAME_CMH3SESSION_H
#define MH3U_GAME_CMH3SESSION_H

#include "engine/nNetwork/Session.h"

/* cMH3Session: 0xE78 bytes, parent nNetwork::Session. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cMH3Session {
    nNetwork_Session base; /* 0x000 */
} cMH3Session;
typedef char cMH3Session_size_check[sizeof(cMH3Session) == 0xE78 ? 1 : -1];

#endif
