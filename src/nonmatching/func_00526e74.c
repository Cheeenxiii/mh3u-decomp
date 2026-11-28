/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned int u32;
typedef struct { char pad[0x3d8]; u32 n; char pad2[8]; void **arr; } S;
extern void func_0051b5ec(void *o, void *a, void *b, void *e);
static __inline void *at(S *self, u32 i) { if (i < self->n) return self->arr[i]; return 0; }
void func_00526e74(S *self, void *a, void *b, u32 i, void *e)
{
    void *o = at(self, i);
    if (o) func_0051b5ec(o, a, b, e);
}
