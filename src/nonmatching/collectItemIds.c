#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned int u32; typedef int s32; typedef unsigned short u16; typedef unsigned char u8;
typedef struct Node Node;
struct Node { u32 type:8; u32 fl:8; u32 id:16; u32 ids[2]; P(Node) next; P(Node) child; s32 f14, f18; P(void) f1c; };
typedef struct { u32 w; u32 ids[2][4]; } NodeT;
typedef struct Self Self;
typedef void FnF3c(Self *, void *);
typedef struct { u8 pad[0x3c]; FPTR(FnF3c) f3c; } Vt;
struct Self { P(Vt) vt; u8 pad4[0x60]; s32 n64; u8 pad68[8]; P(Node *) a70; u8 pad74[0x20]; s32 n94; s32 f98; u32 cap9c; P(u16) aa0; };
extern void lock_00872e5c(void *);
extern void release_00872edc(void *);
extern void collectNodeIndices(Self *, Node *);
static __inline void push(Self *self, u32 id)
{
    if (id != 0xffff && id < self->cap9c << 2) {
        lock_00872e5c(self);
        self->aa0[++self->n94] = id;
        release_00872edc(self);
    }
}
static __inline void visit(Self *self, Node *n)
{
        if (n) {
            switch (n->type) {
            case 4:
            case 5:
                push(self, n->id);
                if (n->child) collectNodeIndices(self, n->child);
                break;
            case 0x13:
                CALL_FPTR(self->vt->f3c)(self, n->f1c);
                break;
            case 0x14: {
                u32 i, j;
                for (i = 0; i < 2; i++)
                    for (j = 0; j < 4; j++)
                        push(self, ((NodeT *)n)->ids[i][j]);
                break; }
            }
            lock_00872e5c(self);
            self->a70[self->n64++] = n;
            release_00872edc(self);
        }
}
void collectItemIds(Self *self, Node **pn)
{
    Node *n = *pn;
    while (n) {
        Node *next = n->next;
        visit(self, n);
        *pn = next;
        n = next;
    }
}
