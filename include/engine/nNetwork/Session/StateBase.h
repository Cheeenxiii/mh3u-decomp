#ifndef MH3U_ENGINE_NNETWORK_SESSION_STATEBASE_H
#define MH3U_ENGINE_NNETWORK_SESSION_STATEBASE_H

#include "game/cStateMachineBase/StateBase.h"

/* nNetwork::Session::StateBase: 0x2C bytes, parent cStateMachineBase::StateBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nNetwork_Session_StateBase {
    cStateMachineBase_StateBase base; /* 0x000 */
    u8 unk_028[0x4];
} nNetwork_Session_StateBase;
typedef char nNetwork_Session_StateBase_size_check[sizeof(nNetwork_Session_StateBase) == 0x2C ? 1 : -1];

#endif
