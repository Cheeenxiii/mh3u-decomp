/* Not matching yet: equivalent code, a few instructions differ. */
/* name: findNode */
#include "types.h"
#include "mt/MtScalableAllocator.h"

extern u8 *DAT_00420138;
extern u8 FUN_00965860();

u32 MtScalableAllocator_vf159(MtScalableAllocator *self, void *param_1, void *param_2)
{
    u32 result = 0;
    void *node;
    void *p;
    u32 attr;
    u8 r;

    if (self->base.mType != 0) {
        node = *(void **)(self->base.mType + 4);
        while (node != 0) {
            if (*(MtScalableAllocator **)((u8 *)node + 0xd0) == self) {
                p = *(void **)((u8 *)node + 0x20);
                if (p == param_1) {
                    if (param_2 != (void *)0xffffffff) {
                        p = *(void **)((u8 *)node + 0x24);
                    }
                    if (param_2 == (void *)0xffffffff || p == param_2) {
                        r = FUN_00965860(*DAT_00420138, *(s32 *)((u8 *)self + 0x6c), (s32)param_1, (s32)param_2);
                        switch (r) {
                        case 0:
                        default:
                            result = 0;
                            if (node != 0) {
                                attr = *(u32 *)((u8 *)node + 0x18);
                                if ((attr & 0x100) != 0 && (attr & 4) == 0 && (attr & 2) == 0) {
                                    result = 1;
                                }
                            }
                            break;
                        case 1:
                            result = 1;
                            break;
                        case 2:
                            result = 2;
                            break;
                        case 3:
                            result = 3;
                            break;
                        case 4:
                            result = 4;
                            break;
                        }
                        break;
                    }
                }
            }
            node = (*(void *(**)(void *))(*(u32 *)node + 0x2c))(node);
        }
    }
    return result;
}
