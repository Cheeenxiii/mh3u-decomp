#include "types.h"
#include "ptr.h"
typedef struct Node { s32 f0; P(struct Node) next; u32 f8; } Node;
typedef struct Obj { u8 pad[0x20]; s32 f20; u8 pad2[0x84]; P(Node) head; u8 pad3[0x14]; s32 c0; u8 pad4[0xc]; u32 d0; u32 d4; } Obj;
extern void moveEntry(Node *n, u32 v);
extern s32 func_0040afac(Obj *self, Node *n, s32 pos, s32 f);
extern Node *removeListNode(Obj *self, Node *n);
void cParticleGenerator_spawnParticle_00411608(Obj *self)
{
    Node *n = self->head;
    while (n) {
        u32 w;
        u32 h;
        moveEntry(n, self->d4 >> 16);
        w = (u16)n->f8;
        h = self->d0 >> 16;
        if (func_0040afac(self, n, self->c0 + h * w + self->f20, 0))
            n = n->next;
        else
            n = removeListNode(self, n);
    }
}
