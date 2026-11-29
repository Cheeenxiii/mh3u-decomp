#include "types.h"
#include "ptr.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work8/lead/matched_1020/003010C4.c
struct FormatState;
extern struct FormatState aVillage_DTI;
void aAppAreaBase_createProperty(void);
void aAppAreaBase_vf7(void);
s32 func_0031d288();
s32 func_0031d6ac(u8);
s32 func_0088bcb4(s32, u8, u8);
extern s32 data_00beb6d0;
extern P(u8) data_00c3b978;
extern P(u8) data_00c406c0;

struct FormatState *func_002cb6c4(void)
{
    return &aVillage_DTI;
}

void aVillageHouse_createProperty(u8 *self) {
    aAppAreaBase_createProperty();
}

void aVillageHouse_vf7(void) {
    u8 *temp_r4;
    u8 *temp_r2;

    aAppAreaBase_vf7();
    temp_r4 = data_00c406c0 + 0x4C00 + 0x118;
    func_0088bcb4(data_00beb6d0, LD(u8, temp_r4, 1), LD(u8, temp_r4, 0x15));
    func_0031d6ac(LD(u8, temp_r4, 1));
    func_0031d288();
    temp_r2 = data_00c406c0;
    LD(s32, temp_r2, 0x14) = 2;
    LD(s32, data_00c3b978, 0x37C) = 0xA;
}
