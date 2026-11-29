#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work8/lead/matched_1020/003010C4.c
struct FormatState;
extern struct FormatState aLobby_DTI;
extern void aAppAreaBase_createProperty();

struct FormatState *func_0093ac0c(void)
{
    return &aLobby_DTI;
}

void aVillage_createProperty(void)
{
    aAppAreaBase_createProperty();
}
