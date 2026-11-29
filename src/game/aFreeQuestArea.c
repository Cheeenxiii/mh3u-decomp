#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work8/lead/matched_1020/003010C4.c
struct FormatState;
extern struct FormatState aFreeQuest_DTI;
extern void aAppAreaBase_createProperty();

struct FormatState *func_0031a11c(void)
{
    return &aFreeQuest_DTI;
}

void aFreeQuestArea_createProperty(void)
{
    aAppAreaBase_createProperty();
}
