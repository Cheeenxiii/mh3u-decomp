#include "types.h"

typedef struct { u16 id; u16 value; } Entry;
int findIndex_00998874(void *self, u32 key, const Entry *arr, int n) { int i; for (i = 0; i < n; i++) { if (arr[i].id == key) return i; } return -1; }
