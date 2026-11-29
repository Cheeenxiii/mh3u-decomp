#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
typedef struct { u8 pad[0x24]; P(u8) buf; u32 size; u32 pos; } S;
extern u32 swapEndian32(u32 v);
static void put(S *self, u32 v) {
    if (self->pos + 4 <= self->size) { u32 *p; u32 r = swapEndian32(v); p = (u32 *)(self->buf + self->pos); *p = r; self->pos += 4; } }
void pushBack(S *self, u32 v) { put(self, v); }
