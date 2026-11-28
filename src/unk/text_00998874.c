#include "types.h"

typedef struct { u16 id; u16 value; } Entry;
int findIndex_00998874(void *self, u32 key, const Entry *arr, int n) { int i; for (i = 0; i < n; i++) { if (arr[i].id == key) return i; } return -1; }
typedef int s32;
typedef unsigned short u16;
typedef struct { char pad[0x5e46]; u16 fl[1]; } D;
typedef struct { char pad[0x14]; D *d; } S;


s32 isFlag(S *self, s32 i)
{
    if (self->d->fl[i / 16] & (1 << (i & 0xf))) return 1;
    return 0;
}
