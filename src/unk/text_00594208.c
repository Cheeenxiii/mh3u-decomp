typedef int s32; typedef unsigned char u8;
typedef struct G G;
typedef struct { void *pad[35]; s32 (*f8c)(G *, s32, void *); } Vt;
struct G { Vt *vt; };
extern G *data_00c406a0;
s32 func_00594208(void *self, u8 *a)
{
    return data_00c406a0->vt->f8c(data_00c406a0, 0x67, a + 0x174);
}
