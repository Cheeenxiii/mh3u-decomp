#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work8/lead/matched_1020/003010C4.c
struct FormatState;
extern struct FormatState aGame_DTI;
extern void aAppAreaBase_createProperty();

struct FormatState *func_005ac854(void)
{
    return &aGame_DTI;
}

void aQuest_createProperty(void)
{
    aAppAreaBase_createProperty();
}
