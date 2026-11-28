/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8;
typedef struct { char pad[0x18]; u8 busy; char pad2[5]; u8 cmd; char pad3[0x2a5]; int arg; } Sub;
typedef struct { char pad[0x15c]; int v; } O;
typedef struct { char pad[0x58]; O *o; } R;
typedef struct { char pad[0x28]; R *r; } S;
extern char *data_00c40728;
static __inline O *geto(S *self) { return self->r ? self->r->o : 0; }
static __inline void req(Sub *s, int c, int a) { s->arg = a; s->cmd = c; }
void func_00527a08(S *self, int a, int b)
{
    Sub *s = (Sub *)(data_00c40728 + 0x14);
    if (s && !s->busy) {
        O *o;
        req(s, 0x21, a);
        o = geto(self);
        if (o) o->v = b;
    }
}
