#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work8/lead/matched_1020/003010C4.c
struct FormatState;
extern struct FormatState aBoot_DTI;
void aAppAreaBase_createProperty(void);
extern void aAppAreaBase_vf7();

struct FormatState *func_0055aba8(void)
{
    return &aBoot_DTI;
}

void aMenu_createProperty(u8 *self) {
    aAppAreaBase_createProperty();
}

void func_0055abb8(void)
{
    aAppAreaBase_vf7();
}
