/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void MtString_dtor(u8 *self);
void func_002a2af0(s32 arg0, s32 arg1);
void func_0093a410(u8 *arg0, s32 arg1);
void func_00999b18(s32 arg0);
extern s32 data_00b0569c;
extern P(u8) data_00c3b978;
extern P(void *) data_00c406a0;
extern s32 data_00c43360;

typedef s32 VFn23(void **, s32, s32);
void func_002a2844(u8 *arg0) {
    s32 *var_r0;
    s32 temp_r0_2;
    s32 temp_r5;
    u8 *temp_r6;
    u8 *temp_r0;

    temp_r6 = arg0 + 0xA8;
    temp_r0 = data_00c3b978 + 0x138;
    if (temp_r0 != NULL) {
        LD(s8, temp_r0, 0xF3) = 1;
    }
    LD(s8, data_00c3b978, 0x382) = 1;
    temp_r5 = VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 7, 0x85);
    temp_r0_2 = LD(s32, arg0, 0xA8);
    if (temp_r0_2 != 0) {
        var_r0 = (s32 *) (temp_r0_2 + 8);
    } else {
        var_r0 = &data_00b0569c;
    }
    if ((s32) var_r0 != (s32) temp_r5) {
        MtString_dtor(temp_r6);
        func_0093a410(temp_r6, temp_r5);
    }
    func_00999b18(data_00c43360);
    func_002a2af0((s32) arg0, (s32) (arg0 + 0x14));
}
