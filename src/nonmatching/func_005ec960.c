/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
} S;

extern S *func_005ec960_unk;

u16 func_005ec960(u16 arg0)
{
    S *p;
    u16 v;

    p = func_005ec960_unk;
    v = p->unk0;
    if (v != 0) {
        do {
            if (v == arg0) {
                return p->unk2;
            }
            p = (S *)((u8 *)p + 6);
            v = p->unk0;
        } while (v != 0);
    }
    return 0;
}
