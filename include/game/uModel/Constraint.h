#ifndef MH3U_GAME_UMODEL_CONSTRAINT_H
#define MH3U_GAME_UMODEL_CONSTRAINT_H

#include "mt/MtObject.h"

/* uModel::Constraint: 0x4 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uModel_Constraint {
    MtObject base; /* 0x000 */
} uModel_Constraint;
typedef char uModel_Constraint_size_check[sizeof(uModel_Constraint) == 0x4 ? 1 : -1];

#endif
