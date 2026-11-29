typedef int s32; typedef unsigned int u32; typedef unsigned long long u64; typedef float f32;
typedef struct { f32 v[11]; } T;
extern T data_00d89a1c; extern u64 data_00ca8788;
extern T *func_0010fd0c(u32 *);
void func_005ab858(void *a, void *b, u64 key) {
    u32 k = (u32)key;
    T *p = func_0010fd0c(&k);
    if (p) {
        data_00d89a1c = *p;
        data_00ca8788 = key;
    }
}
