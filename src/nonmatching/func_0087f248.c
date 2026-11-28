/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0xac];
    u8 field_ac[0x48];
    u8 pad_f4[0x4];
    u32 field_f4;
    u32 field_f8;
    u32 field_fc;
    u32 field_100;
    u32 field_104;
    u32 field_108;
    u8 pad_10c[0x4];
    u32 field_110;
    u32 field_114;
    u32 field_118;
    f32 field_11c;
    u32 field_120;
    u32 field_124;
    u32 field_128;
    f32 field_12c;
    u32 field_130;
    u32 field_134;
    u32 field_138;
    f32 field_13c;
} UnkStruct;

extern void rGUI_zeroMemory(void *, u32);
extern void func_0010fcfc(void *, u32, u32);
extern void func_00543744(void *, u32, u32, u32);
extern u32 *func_0087f248_data;
extern f32 func_0087f248_const;

void func_0087f248(UnkStruct *arg0)
{
    u32 *r0;
    f32 c;

    c = func_0087f248_const;
    arg0->field_11c = c;
    arg0->field_12c = c;
    arg0->field_13c = c;

    rGUI_zeroMemory(arg0->field_ac, 0x48);
    rGUI_zeroMemory(&arg0->field_f4, 0xa8);

    arg0->field_f4 = 0;
    arg0->field_f8 = 0;
    arg0->field_fc = 0;
    arg0->field_108 = 0;
    arg0->field_104 = 0;
    arg0->field_100 = 0;

    r0 = func_0087f248_data;
    arg0->field_110 = r0[0];
    arg0->field_114 = r0[1];
    arg0->field_118 = r0[2];
    arg0->field_11c = c;
    arg0->field_120 = r0[0];
    arg0->field_124 = r0[1];
    arg0->field_128 = r0[2];
    arg0->field_12c = c;
    arg0->field_130 = r0[0];
    arg0->field_134 = r0[1];
    arg0->field_138 = r0[2];
    arg0->field_13c = c;

    func_0010fcfc(&arg0->field_100, 3, 0x11);

    func_00543744(func_0087f248_data, 0, 0x42, 0);
}
