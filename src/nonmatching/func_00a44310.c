/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned short u16; typedef unsigned int u32;
typedef struct { u32 a; u16 b; } T;
void func_00a44310(T *o, const T *s) { o->a = s->a; o->b = s->b; }
