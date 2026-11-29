#include "ptr.h"
typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
typedef struct { u8 pad[0xdf]; u8 fdf; u8 fe0; u8 pad1[0x955-0xe1]; u8 f955; u8 pad2[0xa38-0x956]; u8 fa38; } P;
typedef struct { u8 pad[0x1a48]; P(P) p; } S;
s32 func_0082b2d0(S *self, s32 a) {
    P **pp = &self->p;
    switch (a) {
    case 0:
        if (((*pp)->fa38 & 1) || (*pp)->f955) return 1;
        break;
    case 1: {
        P *p = *pp;
        u8 k = p->fdf;
        u8 m = p->fe0;
        if (k == 0xa) {
            switch (m) {
            case 0x7b: case 0x81: case 0x8a: case 0x94: case 0x9b:
            case 0xba: case 0xe7: case 0xed: case 0xf8:
                return 1;
            }
        }
        if (p->f955) return 1;
        break;
    }
    }
    return 0;
}
