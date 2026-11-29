typedef unsigned int u32; typedef int s32;
typedef struct G G;
typedef struct { void *pad[35]; s32 (*f8c)(G *, s32, s32); } Vt;
struct G { Vt *vt; };
extern G *data_00c406a0;
s32 convertWeaponTypeId(void *self, u32 t, s32 x)
{
    s32 r = -1;
    switch (t) {
    case 1: r = 0x15; break;
    case 2: r = 0x16; break;
    case 3: r = 0x17; break;
    case 4: r = 0x18; break;
    case 5: r = 0x14; break;
    case 6: r = 0x19; break;
    case 7: r = 0x8; break;
    case 8: r = 0x9; break;
    case 9: r = 0xa; break;
    case 10: r = 0xd; break;
    case 13: r = 0xf; break;
    case 11: r = 0xe; break;
    case 14: r = 0xb; break;
    case 15: r = 0xc; break;
    case 16: r = 0x10; break;
    case 17: r = 0x12; break;
    case 18: r = 0x11; break;
    case 19: r = 0x13; break;
    }
    return data_00c406a0->vt->f8c(data_00c406a0, r, x);
}
