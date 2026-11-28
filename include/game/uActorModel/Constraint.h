#ifndef MH3U_GAME_UACTORMODEL_CONSTRAINT_H
#define MH3U_GAME_UACTORMODEL_CONSTRAINT_H

#include "mt/MtObject.h"

/* uActorModel::Constraint: 0x10 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uActorModel_Constraint {
    MtObject base; /* 0x000 */
    u8 unk_004[0x4];
    u32 mParentJntNo; /* 0x008 */
    u8 unk_00C[0x4];
} uActorModel_Constraint;
typedef char uActorModel_Constraint_size_check[sizeof(uActorModel_Constraint) == 0x10 ? 1 : -1];

#endif
