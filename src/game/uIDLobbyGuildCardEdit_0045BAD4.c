typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef struct Obj Obj;
struct Vt { void *f[35]; void *(*vf35)(Obj *, int, int); };
struct Obj { struct Vt *vt; };
typedef struct { char pad[0x23d]; s8 page; char pad2[0xe]; s16 idx[8]; u8 dis[8]; char pad3[0xe4]; void *item[8]; } S;
extern Obj *data_00c406a0;
extern int func_0045be48(S *self, u32 i);
extern void func_003ebfbc(S *self, void *item, void *msg, int f);
extern int func_0045c0b0(S *self, u32 i);
int func_0045bad4(S *self)
{
    u32 i;
    int n = -(self->page * 8);
    for (i = 0; n < 8 && i < 0xe; i++) {
        if (func_0045be48(self, i)) {
            if ((u32)n < 8) {
                func_003ebfbc(self, self->item[n], data_00c406a0->vt->vf35(data_00c406a0, 0x8d, i + 6), 0);
                self->idx[n] = i;
                self->dis[n] = func_0045c0b0(self, i) ^ 1;
            }
            n++;
        }
    }
    return n;
}
