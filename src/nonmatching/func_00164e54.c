/* Not matching yet: equivalent code, a few instructions differ. */
typedef struct { char pad[0xee]; unsigned char cur; } G;
typedef union { float f; unsigned u; } FU;
extern G *data_00c42554;
extern void *data_00ca898c;
extern void insertNode_005a16fc(void *mgr, int k, void *p, unsigned long long f);

extern void *func_001a2334(int size, int align);
extern void *func_001a22a8(void *m);
extern void func_001a21fc(void *p, int a, int b, int c, float x, int d, FU y, FU z);
void func_00164e54(void *self, int a, int b, int c, float x, int d, FU y, FU z) {
    void *m, *p;
    
    if (data_00c42554->cur == d) {
        m = func_001a2334(0xe0, 0x10);
        p = m ? func_001a22a8(m) : 0;
        func_001a21fc(p, a, b, c, x, d, y, z);
        insertNode_005a16fc(data_00ca898c, 0xd, p, 0);
    }
}
