typedef int s32;
typedef unsigned int u32;
typedef struct { s32 a; s32 id; } E;
typedef struct { char pad[0x100]; u32 n; char pad2[8]; E **arr; } S;
E *findEntryIndex_00a2dd74(S *self, s32 id)
{
    u32 i;
    for (i = 0; i < self->n; i++) {
        E *e = self->arr[i];
        if (e->id == id) return e;
    }
    return 0;
}
