typedef unsigned char u8;
typedef struct Node Node; struct Node { u8 pad[0x34]; Node *next; };
typedef struct { void *vt; Node *head; } Self;
Node *getLastNode(Self *self) {
    Node *n = self->head;
    Node *m;
    if (n == 0) return n;
    for (;;) { m = n->next; if (m == 0) break; n = m; }
    return n;
}
