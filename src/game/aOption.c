#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work8/lead/matched_1020/003010C4.c
struct FormatState;
extern struct FormatState aMenu_DTI;
void aAppAreaBase_createProperty(void);
void aAppAreaBase_vf7(void);
extern int aAppAreaBase_vf6(int param_1, int param_2);
void func_0028da38(u8 *self);

struct FormatState *func_00871c9c(void)
{
    return &aMenu_DTI;
}

void aOption_createProperty(u8 *self) {
    aAppAreaBase_createProperty();
}

void func_00871cac(u8 *self) {
    aAppAreaBase_vf7();
}

int aOption_vf6(int param_1, int param_2)
{
    return aAppAreaBase_vf6(param_1, param_2) != 0;
}

void func_00871cc4(u8 *self) {
    func_0028da38(self);
}
