#include "types.h"
typedef struct { u8 pad[0x210]; s32 f210; } O;
void func_00264aec(void *self, O *o, s32 c, s32 *v) { if (o) o->f210 = *v; }
