typedef struct { char pad[0xee]; unsigned char cur; } G;
typedef union { float f; unsigned u; } FU;
extern G *data_00c42554;
extern void *data_00ca898c;
extern void insertNode_005a16fc(void *mgr, int k, void *p, unsigned long long f);
extern void *func_001c32e8(int size, int align);
extern void *init_001c3288(void *m);
extern void startAction(void *p, int a, int b, int c);


void func_00162120(void *self, int a, int b, int c) {
    void *m, *p;
    if (data_00c42554->cur == c) {
        m = func_001c32e8(0xc0, 0x10);
        p = m ? init_001c3288(m) : 0;
        startAction(p, a, b, c);
        insertNode_005a16fc(data_00ca898c, 0xd, p, 0);
    }
}
