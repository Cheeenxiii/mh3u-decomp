/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void cGUIInst_playSequence(u8 *arg0, s32 arg1, s32 arg2);
extern s32 data_00d69378;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
} Block;

void reset_002d47bc(u8 *arg0) {
    Block *src;
    Block *dst;

    src = (Block *)&data_00d69378;

    dst = (Block *)(arg0 + 0x40);
    *dst = *src;
    *(s8 *)(arg0 + 0x3C) = 0;

    dst = (Block *)(arg0 + 0x50);
    *dst = *src;
    *(s8 *)(arg0 + 0x3D) = 0;

    *(s32 *)(arg0 + 0x6C) = src->d;

    dst = (Block *)(arg0 + 0x60);
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
    *(s8 *)(arg0 + 0x3E) = 0;

    if (*(s32 *)(arg0 + 0xC) != 0) {
        cGUIInst_playSequence(*(u8 **)(arg0 + 0xC), 0, 0);
    }
    *(s16 *)(arg0 + 0x70) = 0;
}
