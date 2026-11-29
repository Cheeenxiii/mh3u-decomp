#include "ptr.h"
typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
typedef struct E { u8 pad[0x14]; P(struct E) next; u8 pad2[4]; u32 id; } E;
extern P(E) data_00d60c80[0x100];
E *findEntryById_0054c6fc(u32 id) {
    E *e;
    for (e = data_00d60c80[id & 0xff]; e; e = e->next)
        if (e->id == id) return e;
    return 0;
}
