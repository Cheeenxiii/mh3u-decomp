#ifndef MH3U_ENGINE_NNETWORK_SESSIONLISTENER_H
#define MH3U_ENGINE_NNETWORK_SESSIONLISTENER_H

#include "mt/MtObject.h"

/* nNetwork::SessionListener: 0x4 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nNetwork_SessionListener {
    MtObject base; /* 0x000 */
} nNetwork_SessionListener;
typedef char nNetwork_SessionListener_size_check[sizeof(nNetwork_SessionListener) == 0x4 ? 1 : -1];

#endif
