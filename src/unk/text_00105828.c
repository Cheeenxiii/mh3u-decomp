#include "ptr.h"
typedef unsigned int u32;
typedef struct { char pad[0x18]; u32 size:23; u32 alloc:6; u32 fl:3; } DTI;
extern P(void) data_00d69b08[];
static __inline u32 idx(DTI *d) { return d->alloc; }
static __inline void *get(u32 i) { return data_00d69b08[i]; }
void *MtDTI_allocator(DTI *d) { return get(idx(d)); }
