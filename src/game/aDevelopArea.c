#include "types.h"
#include "ptr.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work8/lead/matched_1020/003010C4.c
struct FormatState;
extern struct FormatState aDevelopGame_DTI;
void aAppAreaBase_createProperty(void);
s32 aAppAreaBase_vf7();
s32 func_0031d320(s32);
s32 func_0031d6ac(u8);
s32 func_0088bcb4(s32, u8, u8);
extern s32 data_00beb6d0;
extern P(u8) data_00c3b978;

struct FormatState *func_0028db2c(void)
{
    return &aDevelopGame_DTI;
}

void aDevelopArea_createProperty(u8 *self) {
    aAppAreaBase_createProperty();
}

void aDevelopArea_vf7(void) {
    u8 *temp_r4;

    aAppAreaBase_vf7();
    temp_r4 = data_00c3b978 + 0x138;
    func_0088bcb4(data_00beb6d0, LD(u8, data_00c3b978, 0x161), LD(u8, data_00c3b978, 0x15E));
    func_0031d6ac(LD(u8, temp_r4, 0x29));
    func_0031d320(0);
}
