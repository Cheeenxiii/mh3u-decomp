typedef unsigned long long u64; typedef unsigned char u8;
typedef struct { u8 pad[8]; u64 f8; } Self;
u64 func_00528870(Self *self, void *unused, u64 v) { self->f8 = v; return v; }
