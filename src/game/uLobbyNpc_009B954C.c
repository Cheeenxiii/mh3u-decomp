#include "types.h"
typedef struct { s32 f0, f4; void *f8; } Q;
typedef struct { u8 pad[0x6c]; Q *q; } D;
typedef struct { u8 pad[0xd5c]; D *d; } S;
extern u32 func_001988c4(void *);
u16 func_009b954c(S *self) { return func_001988c4(self->d->q->f8); }
