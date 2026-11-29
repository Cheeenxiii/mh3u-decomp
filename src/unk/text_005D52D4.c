#include "types.h"

typedef unsigned short u16; typedef int s32; typedef unsigned int u32;
extern s32 isValidItemId(void *self, u32 id);

s16 func_005d52d4(s32 arg0, u8 *arg1) {
    return (s16) (((*(u16 *)((u8 *)(arg1) + 8)) * 9) + (*(s8 *)((u8 *)(arg1) + 4)));
}

u32 func_005d52ec(void *self, s32 kind) {
    s32 i;
    switch (kind) {
    case 0:
        for (i = 0x30; i >= 0; i--) if (isValidItemId(self, (u16)i)) return (u16)i;
        break;
    case 1:
        for (i = 0x47; i >= 0x31; i--) if (isValidItemId(self, (u16)i)) return (u16)i;
        break;
    }
    return 0;
}
