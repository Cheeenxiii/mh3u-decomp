/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initSetting */
#include "types.h"

typedef struct {
    u16 field0;
    u16 field2;
    u32 field4;
    u32 field8;
    u32 fieldC;
    u32 field10;
    u32 field14;
    u32 field18;
    u32 field1C;
    u32 field20;
    u32 field24;
    u32 field28;
    u32 field2C;
    u32 field30;
    u32 field34;
} SettingData;

extern void cResource_vf4(void);
extern void func_319e20(void *a, void *b);
extern u32 data_97dbbc[];

void rGrass2Setting_vf4(void *self, void *arg)
{
    SettingData data;
    u32 *src;

    cResource_vf4();

    data.field0 = 1;
    data.field2 = 0x21;
    data.field4 = 8;
    data.field8 = (u32)self;
    data.fieldC = (u32)self + 0x68;

    src = data_97dbbc;
    data.field10 = src[0];
    data.field14 = src[1];
    data.field18 = src[2];
    data.field1C = src[3];

    data.field20 = 0;
    data.field24 = 0;
    data.field28 = 0;

    func_319e20(arg, &data);
}
