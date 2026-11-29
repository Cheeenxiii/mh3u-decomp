

// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_00261564.cpp
typedef struct S_261564 S_261564;
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
struct S_261564 { char pad1C[0x1C]; f32 m1C; };
void func_005ae690(S_261564* p) { p->m1C = 0.0f; }
typedef unsigned int u32; typedef int s32; typedef unsigned char u8;
typedef struct G G;
typedef struct { void *pad[35]; s32 (*f8c)(G *, s32, s32); } Vt;
struct G { Vt *vt; };
extern G *data_00c406a0;


s32 func_005ae6a0(u32 i)
{
    s32 r = 0;
    switch (i) {
    case 1: r = data_00c406a0->vt->f8c(data_00c406a0, 3, 0x1c8); break;
    case 4: r = data_00c406a0->vt->f8c(data_00c406a0, 3, 0x1c9); break;
    case 2: r = data_00c406a0->vt->f8c(data_00c406a0, 3, 0x1cb); break;
    case 3: r = data_00c406a0->vt->f8c(data_00c406a0, 3, 0x1ca); break;
    case 9: r = data_00c406a0->vt->f8c(data_00c406a0, 3, 0x1cc); break;
    case 7: r = data_00c406a0->vt->f8c(data_00c406a0, 0x2f, 0x206); break;
    }
    return r;
}
