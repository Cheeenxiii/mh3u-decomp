/* Not matching yet: equivalent code, a few instructions differ. */
/* name: findNode */
#include "types.h"
#include "mt/MtScalableAllocator.h"

u32 MtScalableAllocator_vf61(MtScalableAllocator *self, u32 param_1, u32 param_2)
{
    u32 *node;
    u32 *p;
    u32 result;

    if (self->base.mType == 0) {
        return 0;
    }
    node = *(u32 **)(self->base.mType + 4);
    for (;;) {
        if (node == 0) {
            return 0;
        }
        if (node[0x34] == (u32)self && node[8] == param_1) {
            if (param_2 != 0xffffffff && node[9] != param_2) {
                goto next;
            }
            result = ((u32 (*)(void *, u32, u32, u32))0x961d64)(*(void **)0x41ecd4, *(u32 *)((u8 *)self + 0x6c), param_1, param_2);
            switch (result) {
            case 0: return 0;
            case 1: return 1;
            case 2: return 2;
            case 3: return 3;
            case 4: return 4;
            }
            if (node == 0) {
                return 0;
            }
            if ((node[6] & 0x100) == 0) {
                return 0;
            }
            if ((node[6] & 4) != 0) {
                return 0;
            }
            if ((node[6] & 2) == 0) {
                return 1;
            }
            return 0;
        }
    next:
        node = (u32 *)((u32 (*)(u32 *))node[0x2c / 4])(node);
    }
}
