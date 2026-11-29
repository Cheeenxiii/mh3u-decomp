#include "ptr.h"
typedef unsigned int u32; typedef unsigned char u8; typedef int s32; typedef unsigned long long u64;
typedef struct N { u8 pad[0x214]; P(struct N) prev; P(struct N) next; } N;
typedef struct { u8 pad[0x3e0]; P(N) head; s32 count; } Self;
extern P(void) data_00ca898c;
extern void sUnit_addBottom(void *, s32, void *, u64);
void addNodeToList(Self *self, N *n) {
    n->prev = 0;
    n->next = 0;
    if (self->head) {
        n->next = self->head;
        self->head->prev = n;
    }
    self->head = n;
    self->count++;
    sUnit_addBottom(data_00ca898c, 0xe, n, (u64)0);
}
