#include "types.h"
#include "ptr.h"

typedef int s32;
typedef float f32;
typedef struct Node { f32 a[8]; f32 b[4]; P(struct Node) prev; P(struct Node) next; } Node;
typedef struct { P(void) vt; P(Node) head; } S;
typedef struct { f32 a[8]; f32 b[4]; } Data;
extern Node *MtPropertyList_newElement(S *);

void insertNode_00319e20(S *self, Data *d)
{
    Node *n = MtPropertyList_newElement(self);
    *(Data *)n = *d;
    n->prev = 0;
    n->next = 0;
    if (self->head) {
        self->head->prev = n;
        n->next = self->head;
    }
    self->head = n;
}

void func_00319e74(void)
{
}
