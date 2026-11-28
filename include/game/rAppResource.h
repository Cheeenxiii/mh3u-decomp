#ifndef MH3U_GAME_RAPPRESOURCE_H
#define MH3U_GAME_RAPPRESOURCE_H

#include "game/cResource.h"

/* rAppResource: 0x60 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rAppResource {
    cResource base; /* 0x000 */
} rAppResource;
typedef char rAppResource_size_check[sizeof(rAppResource) == 0x60 ? 1 : -1];

#endif
