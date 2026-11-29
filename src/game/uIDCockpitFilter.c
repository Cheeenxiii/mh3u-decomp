#include "types.h"
#include "ptr.h"

extern void uID_createProperty();
void uIDCockpit_vf53(u8 *self);
void uIDCockpit_vf54(u8 *self);

void uIDCockpitFilter_createProperty(void)
{
    uID_createProperty();
}

typedef void **VFn40(u8 *, s32);
typedef s32 VFn13(void **, s32);
void uIDCockpitFilter_vf58(u8 *self) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;
    void **temp_r0_5;

    temp_r0 = VCALL(self, 0x40, VFn40)(self, 0x33);
    LDP(void *, self, 0x1F8) = temp_r0;
    VCALL(temp_r0, 0x13, VFn13)(temp_r0, 3);
    temp_r0_2 = LDP(void *, self, 0x1F8);
    VCALL(temp_r0_2, 0x14, VFn13)(temp_r0_2, 0);
    temp_r0_3 = LDP(void *, self, 0x1F8);
    LD(s32, temp_r0_3, 4) = (s32) (LD(s32, temp_r0_3, 4) & ~0x4000);
    LD(s32, self, 0x188) = (s32) (LD(s32, self, 0x188) | 0x20);
    temp_r0_4 = LDP(void *, self, 0x1F8);
    LD(s32, temp_r0_4, 0xA4) = (s32) (LD(s32, temp_r0_4, 0xA4) | 1);
    LD(s32, self, 0x188) = (s32) (LD(s32, self, 0x188) | 8);
    temp_r0_5 = LDP(void *, self, 0x1F8);
    LD(s32, temp_r0_5, 0xA4) = (s32) (LD(s32, temp_r0_5, 0xA4) | 4);
}

void func_003cf828(u8 *self) {
    uIDCockpit_vf53(self);
}

void func_003cf82c(u8 *self) {
    uIDCockpit_vf54(self);
}
