#include "ptr.h"
typedef unsigned char u8; typedef int s32;
typedef struct { u8 pad[0x1a]; u8 f1a; u8 p2[0x1d8-0x1b]; P(s32) a; P(s32) b; } S;
s32 *calcItemPtr(void *self, S *s, s32 i) {
    if (s->f1a && i >= 0x18) return &s->b[i - 0x18];
    return &s->a[i];
}
