#include "types.h"
#include "ptr.h"
typedef struct { u8 pad[4]; u8 id; } E;
typedef struct { u8 kind; s32 id; } K;
extern P(E) data_00c3a610[];
E *findEntryById(K *k)
{
    E **p;
    if (k == 0) return 0;
    if (k->kind == 0) {
        for (p = data_00c3a610; *p; p++)
            if ((*p)->id == k->id) return *p;
    }
    return 0;
}
