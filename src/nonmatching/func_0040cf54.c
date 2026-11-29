/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct Node { s32 f0; P(struct Node) next; u32 idx; } Node;
typedef struct S { u8 pad[0x20]; P(u8) base; u8 pad24[0x18]; u32 flags; u8 pad40[0x68]; P(Node) head; u8 padac[0x10]; s32 ofs; u8 padc0[0x10]; u32 stride; } S;
extern s32 updateProgress(S *self, Node *n, void *p);
extern Node *removeListNode(S *self, Node *n);
#define ELEM(p, self, n) { u32 i = (n)->idx; (p) = (self)->base + ((u16)(self)->stride * (u16)i + (self)->ofs); }
void func_0040cf54(S *self)
{
    Node *n = self->head;
    u8 *p;
    if (self->flags & 0x40000000) {
        while (n) {
            ELEM(p, self, n)
            if (updateProgress(self, n, p)) {
                f32 *q;
                ELEM(p, self, n)
                q = (f32 *)p;
                *q = *q * *q;
                n = n->next;
            } else {
                n = removeListNode(self, n);
            }
        }
    } else {
        while (n) {
            ELEM(p, self, n)
            if (updateProgress(self, n, p))
                n = n->next;
            else
                n = removeListNode(self, n);
        }
    }
}
