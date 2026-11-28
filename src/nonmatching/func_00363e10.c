/* Not matching yet: equivalent code, a few instructions differ. */
/* name: resetEquip */
#include "types.h"

extern void uIDCommonEquip_clearEquip(void *);
extern void uIDCommonEquip_clearAllFlags(void *);
extern void uIDCockpitItem_setId(void *, s32, s32);
extern void updateState_0054937c(void *, f32);

void func_00363e10(void *self)
{
    u8 *p = (u8 *)self;
    void (*fn)(void *);

    fn = *(void (**)(void *))(*(u32 *)p + 0xd8);
    fn(self);
    uIDCommonEquip_clearEquip(self);
    uIDCommonEquip_clearAllFlags(self);

    if (!(*(u32 *)(p + 0x210) & 1)) {
        if (*(s32 *)(p + 0x69c) != 0) {
            if (*(u32 *)(p + 0x698) != 0) {
                uIDCockpitItem_setId((void *)*(u32 *)(p + 0x698), 0, 0);
            }
            updateState_0054937c(self, 0.0f);
            *(s32 *)(p + 0x69c) = 0;
        }
        *(u32 *)(p + 0x210) &= ~1;
    }
}
