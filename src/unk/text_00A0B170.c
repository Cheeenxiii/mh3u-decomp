#include "types.h"
#include "ptr.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work8/lead/matched_1020/003010C4.c
struct FormatState;
extern struct FormatState MtNetObject_DTI;
typedef struct Obj { u8 pad[0x18]; P(void) p; } Obj;

struct FormatState *MtNetObject_getDTI(void)
{
    return &MtNetObject_DTI;
}

s32 func_00a0b17c(Obj *self)
{
    return self->p != 0;
}
