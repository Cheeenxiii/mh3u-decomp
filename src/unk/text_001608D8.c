typedef struct { char pad[0xee]; unsigned char cur; } G;
typedef union { float f; unsigned u; } FU;
extern G *data_00c42554;
extern void *data_00ca898c;
extern void insertNode_005a16fc(void *mgr, int k, void *p, unsigned long long f);
extern void *func_001df954(int size, int align);
extern void *init_001df8b8(void *m);
extern void func_001dedb0(void *p, int a, float x);
void func_001608d8(void *self, int a, float x) {
    void *m, *p;
    m = func_001df954(0xf0, 0x10);
    p = m ? init_001df8b8(m) : 0;
    func_001dedb0(p, a, x);
    insertNode_005a16fc(data_00ca898c, 0xd, p, (unsigned long long)0x8000000);
}
