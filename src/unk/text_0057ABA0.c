#include "ptr.h"
typedef unsigned int u32; typedef unsigned char u8;
typedef struct { u8 pad[5]; u8 f5; u8 p[14]; } E;
extern P(E) data_00cb9954;
extern P(void) data_00cb9964[];
void *func_0057aba0(u32 id) {
    if (id >= 0x5fd) id = 0;
    return data_00cb9964[data_00cb9954[id].f5];
}
