typedef struct { char pad[0xee]; unsigned char cur; } G;
typedef union { float f; unsigned u; } FU;
extern G *data_00c42554;
extern void *data_00ca898c;
extern void insertNode_005a16fc(void *mgr, int k, void *p, unsigned long long f);
typedef struct { int p0; unsigned char id; } PD;
typedef struct { char pad[0xd5c]; PD *d; } O;
extern void *func_001eb060(int size, int align);
extern void *init_001eafd4(void *m);
extern void func_001ea9a4(void *p, O *o, int a, int b, float x, FU y);
void func_00160bd8(void *self, O *o, int a, int b, float x, FU y) {
    void *m, *p;
    G **pg = &data_00c42554;
    if (o->d->id == (*pg)->cur) {
        m = func_001eb060(0xe0, 0x10);
        p = m ? init_001eafd4(m) : 0;
        func_001ea9a4(p, o, a, b, x, y);
        insertNode_005a16fc(data_00ca898c, 0xd, p, 0);
    }
}
