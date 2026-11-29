#include "ptr.h"
typedef unsigned int u32;
typedef struct { char pad[0x3c]; u32 n; char pad2[8]; P(char *) arr; } S;
char *func_00486e1c(S *self, u32 i)
{
    if (i >= self->n) return 0;
    return self->arr[i] + 0x30;
}
