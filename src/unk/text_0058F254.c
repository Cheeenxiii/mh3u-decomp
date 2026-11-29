typedef unsigned long long u64; typedef unsigned int u32;
typedef struct O O;
typedef struct { void *pad[7]; u64 (*f1c)(O *); } Vt;
struct O { Vt *vt; };
u64 func_0058f254(void *self, O *o, u64 v) {
    u64 r = v;
    if (o) r |= o->vt->f1c(o);
    return r;
}
