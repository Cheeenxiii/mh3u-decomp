#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work8/lead/matched_1020/003010C4.c
struct FormatState;
extern struct FormatState aVillage_DTI;
extern void aAppAreaBase_createProperty();

struct FormatState *func_0031a86c(void)
{
    return &aVillage_DTI;
}

void aVillageSquare_createProperty(void)
{
    aAppAreaBase_createProperty();
}
