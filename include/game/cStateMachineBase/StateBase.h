#ifndef MH3U_GAME_CSTATEMACHINEBASE_STATEBASE_H
#define MH3U_GAME_CSTATEMACHINEBASE_STATEBASE_H

#include "mt/MtObject.h"

/* cStateMachineBase::StateBase: 0x28 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cStateMachineBase_StateBase {
    MtObject base; /* 0x000 */
    u8 unk_004[0x24];
} cStateMachineBase_StateBase;
typedef char cStateMachineBase_StateBase_size_check[sizeof(cStateMachineBase_StateBase) == 0x28 ? 1 : -1];

#endif
