typedef unsigned u32;
typedef struct N N;
struct N { u32 type:8; u32 flags:8; u32 rest:16; int p4, p8; N *next; };
typedef struct { char pad[0xbc]; N *head; char p2[0xc]; int cc; } O;
static __inline void upd(O *self)
{
    N *n;
    for (n = self->head; n; n = n->next) {
        u32 t = n->type;
        if (t == 4 || t == 5) {
            n->flags |= 0x10;
            n->flags |= 0x20;
        }
    }
}
void func_00324680(O *self, int *p)
{
    if (*p == self->cc) return;
    self->cc = *p;
    upd(self);
}
