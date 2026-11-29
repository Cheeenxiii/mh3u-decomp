#include "types.h"
#include "ptr.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work8/lead/matched_1020/003010C4.c
struct FormatState;
extern struct FormatState aMenu_DTI;
extern void aAppAreaBase_createProperty();
void aAppAreaBase_vf7(void);
f64 func_0058f470(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00888ec8(u8 *self);
extern P(u8) data_00beb6d0;
extern P(u8) data_00c3b978;

struct FormatState *func_0013e2b4(void)
{
    return &aMenu_DTI;
}

void aStaffroll_createProperty(void)
{
    aAppAreaBase_createProperty();
}

void aStaffroll_vf7(u8 *self) {
    aAppAreaBase_vf7();
    func_0058f470(data_00c3b978, 0, 0, 1);
    func_00888ec8(data_00beb6d0);
    LD(f32, self, 0x20) = 0.0f;
}
