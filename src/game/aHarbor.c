#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work8/lead/matched_1020/003010C4.c
struct FormatState;
extern struct FormatState aLobby_DTI;
extern void aAppAreaBase_createProperty();

struct FormatState *func_00871868(void)
{
    return &aLobby_DTI;
}

void aHarbor_createProperty(void)
{
    aAppAreaBase_createProperty();
}
