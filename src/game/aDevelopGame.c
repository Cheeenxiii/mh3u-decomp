#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work8/lead/matched_1020/003010C4.c
struct FormatState;
extern struct FormatState aBoot_DTI;
extern void aAppAreaBase_createProperty();

struct FormatState *func_0028de34(void)
{
    return &aBoot_DTI;
}

void aDevelopGame_createProperty(void)
{
    aAppAreaBase_createProperty();
}
