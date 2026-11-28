typedef struct { int a; int n; } G;
extern G data_00ca8968;
extern void func_003cccec(void);
extern __weak void sRemoteProcedure_executeRemoteProcedures(void *a, void *f, int n, int id);
void func_003cd03c(void *a)
{
    sRemoteProcedure_executeRemoteProcedures(a, func_003cccec, 1, ++data_00ca8968.n);
}
