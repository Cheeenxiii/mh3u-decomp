typedef int s32;
typedef unsigned char u8;
typedef struct L { struct L *next, *prev; } L;
typedef struct { s32 a; u8 b; L list; s32 count; } S;
void func_00af1acc(S *self)
{
    L *l;
    self->a = 0;
    self->b = 1;
    l = &self->list;
    l->next = l;
    self->count = 0;
    l->prev = l;
}
