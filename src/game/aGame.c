#include "types.h"
#include "ptr.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work8/lead/matched_1020/003010C4.c
struct FormatState;
extern struct FormatState aBoot_DTI;
void aAppAreaBase_createProperty(void);
void aAppAreaBase_vf7(void);
s32 createBuffers(s32);
extern P(u8) data_00c3b978;
extern s32 data_00ca8920;

struct FormatState *func_0055a8a0(void)
{
    return &aBoot_DTI;
}

void aGame_createProperty(u8 *self) {
    aAppAreaBase_createProperty();
}

void aGame_vf7(void) {
    u8 *p;
    aAppAreaBase_vf7();
    p = data_00c3b978;
    *(s32 *)(p + 0x384) = 0;
    createBuffers(data_00ca8920);
}
