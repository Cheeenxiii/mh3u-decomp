/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[4];
    void *field4;
    u32 field8;
    u32 fieldC;
} cGUIFontFilterTextureBlend;

extern void func_561a6c(void *);
extern void func_560394(void *, void *);
extern u8 data_0[];
extern u8 data_1[];

void cGUIFontFilterTextureBlend_vf10(cGUIFontFilterTextureBlend *self)
{
    u32 v;
    u32 idx;

    v = self->field8;
    if ((v << 4) >> 28 == 1) {
        self->field8 = v & 0x0FFFFFFF;
    }
    func_561a6c(self->field4);
    v = self->field8;
    if ((v & 0xF000) != 0x1000) {
        idx = (self->fieldC & 1) * 5;
        func_560394(self->field4, data_0 + idx * 4);
        v = self->field8;
        self->field8 = (v & ~0xF000) | 0x1000;
    }
}
