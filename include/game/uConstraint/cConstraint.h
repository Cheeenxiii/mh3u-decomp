#ifndef MH3U_GAME_UCONSTRAINT_CCONSTRAINT_H
#define MH3U_GAME_UCONSTRAINT_CCONSTRAINT_H

#include "game/uModel/Constraint.h"

/* uConstraint::cConstraint: 0x8 bytes, parent uModel::Constraint. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uConstraint_cConstraint {
    uModel_Constraint base; /* 0x000 */
    void * mpParent; /* 0x004 */
} uConstraint_cConstraint;
typedef char uConstraint_cConstraint_size_check[sizeof(uConstraint_cConstraint) == 0x8 ? 1 : -1];

#endif
